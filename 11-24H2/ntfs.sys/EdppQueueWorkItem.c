/*
 * XREFs of EdppQueueWorkItem
 * Callers:
 *     EfsCloseEncryptOnCloseFile
 *     EfsFirstWriteEncryptOnCloseFile
 * Callees:
 *     EdppCreateContextBlock
 */

__int64 __fastcall EdppQueueWorkItem(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  _WORK_QUEUE_ITEM *Pool2; // rdi
  char *ContextBlock; // rcx
  __int64 (__fastcall *v7)(PVOID); // rax

  v2 = 0;
  if ( a2 )
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'msfE');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    if ( a1 )
    {
      if ( a1 != 1 )
      {
        v2 = -1073741811;
        goto LABEL_12;
      }
      v7 = EdppNotifyEnterpriseFileCleanup;
      ContextBlock = 0LL;
    }
    else
    {
      ContextBlock = EdppCreateContextBlock(
                       POOL_FLAG_PAGED,
                       (const void **)a2,
                       (_OWORD *)(a2 + 16),
                       (const void **)(a2 + 32),
                       (const void **)(a2 + 48),
                       (const void **)(a2 + 64));
      if ( !ContextBlock )
      {
        v2 = -1073741801;
LABEL_12:
        ExFreePoolWithTag(Pool2, 'msfE');
        return v2;
      }
      v7 = EdppNotifyEnterpriseFileWrite;
    }
    Pool2[1].List.Flink = (_LIST_ENTRY *)ContextBlock;
    Pool2->WorkerRoutine = (PWORKER_THREAD_ROUTINE)v7;
    Pool2->Parameter = Pool2;
    Pool2->List.Flink = 0LL;
    ExQueueWorkItem(Pool2, DelayedWorkQueue);
  }
  return v2;
}
