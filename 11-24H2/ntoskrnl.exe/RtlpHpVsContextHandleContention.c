/*
 * XREFs of RtlpHpVsContextHandleContention
 * Callers:
 *     RtlpHpVsContextAllocate
 * Callees:
 *     __security_check_cookie
 *     RtlpHpAffinityMgrUpdateComplete
 *     RtlpHpAffinityMgrUpdateProcess
 *     RtlpHpVsContextGetSlotInfo
 *     RtlpHpVsSlotCreate
 */

char __fastcall RtlpHpVsContextHandleContention(volatile signed __int8 *a1, unsigned int a2)
{
  unsigned int Number; // ecx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rbp
  int v6; // edi
  unsigned int v7; // ebx
  unsigned int SlotInfo; // eax
  char v9; // r8
  _SLIST_HEADER *v10; // rax
  __int64 updated; // [rsp+30h] [rbp-148h]
  unsigned __int16 v13[128]; // [rsp+40h] [rbp-138h] BYREF

  Number = KeGetCurrentPrcb()->Number;
  if ( a2 == (Number & a1[2]) )
  {
    v5 = a2 + 16LL * *(unsigned __int16 *)a1;
    v6 = 0;
    LOBYTE(CurrentThread) = _InterlockedCompareExchange8(a1 + 64, 1, 0);
    if ( (_BYTE)CurrentThread )
    {
      return (char)CurrentThread;
    }
    v7 = *(unsigned __int16 *)&a1[4 * v5];
    SlotInfo = RtlpHpVsContextGetSlotInfo((unsigned __int16 *)a1, v13);
    v9 = 0;
    if ( *(unsigned __int16 *)&a1[4 * v5 + 2] >= SlotInfo - 1 )
    {
      v9 = SlotInfo < (unsigned int)*((unsigned __int8 *)a1 + 2) + 1;
    }
    updated = RtlpHpAffinityMgrUpdateProcess((__int64)(a1 + 64), v7, v13, SlotInfo, v9);
    if ( (_DWORD)updated )
    {
      if ( (_DWORD)updated == 1 )
      {
        ++*(_WORD *)&a1[4 * v5 + 2];
        *(_WORD *)&a1[4 * v5] = WORD2(updated);
      }
      else if ( (_DWORD)updated != 2 )
      {
        if ( (_DWORD)updated != 3 )
        {
          goto LABEL_8;
        }
        v10 = RtlpHpVsSlotCreate((__int64)a1);
        if ( !v10 )
        {
          goto LABEL_8;
        }
        *(_DWORD *)&a1[4 * v5] = (unsigned __int16)((unsigned __int64)((char *)v10 - a1) >> 6);
      }
    }
    v6 = 1;
LABEL_8:
    LOBYTE(CurrentThread) = RtlpHpAffinityMgrUpdateComplete((__int64)(a1 + 64), updated, v6);
    return (char)CurrentThread;
  }
  CurrentThread = KeGetCurrentThread();
  CurrentThread[1].SchedulerApcFill3[45] = Number;
  return (char)CurrentThread;
}
