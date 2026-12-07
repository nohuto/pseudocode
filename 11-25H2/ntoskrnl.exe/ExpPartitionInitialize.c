/*
 * XREFs of ExpPartitionInitialize
 * Callers:
 *     ExpWorkerInitialization
 *     PspAllocatePartition
 * Callees:
 *     ExAllocatePool2
 *     ExpPartitionCreatePoolInternal
 *     ExpPartitionDestroy
 *     ExpWorkQueueManagerInitialize
 */

__int64 __fastcall ExpPartitionInitialize(__int64 a1)
{
  _QWORD *Pool2; // rax
  __int64 v3; // rdi
  int v4; // ebx
  PVOID v5; // rax
  PVOID v6; // rax
  unsigned __int16 v7; // bp
  unsigned __int16 *v8; // rsi
  __int64 v9; // rcx
  unsigned int v10; // r14d
  __int64 result; // rax
  char *v12; // [rsp+78h] [rbp+10h] BYREF

  v12 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'lWxE');
  v3 = (__int64)Pool2;
  if ( Pool2 )
  {
    *Pool2 = a1;
    v5 = ExAllocatePool2(
           POOL_FLAG_NON_PAGED,
           (ExpMaxSubQueueCount * (unsigned int)(unsigned __int16)KeNumberNodes) << 6,
           'lWxE');
    *(_QWORD *)(v3 + 8) = v5;
    if ( v5 )
    {
      v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * (unsigned int)(unsigned __int16)KeNumberNodes, 'lWxE');
      *(_QWORD *)(v3 + 16) = v6;
      if ( v6 )
      {
        v7 = 0;
        if ( !(_WORD)KeNumberNodes )
        {
LABEL_14:
          *(_DWORD *)(v3 + 24) = 252;
          result = 0LL;
          *(_QWORD *)(a1 + 16) = v3;
          return result;
        }
        while ( 1 )
        {
          v8 = 0LL;
          if ( *((_UNKNOWN **)&KeNodeBlock + v7) != (_UNKNOWN *)((char *)&KiNodeInit + 824 * v7) )
          {
            v8 = (unsigned __int16 *)*((_QWORD *)&KeNodeBlock + v7);
          }
          *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v7) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x118uLL, 'lWxE');
          v9 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v7);
          if ( !v9 )
          {
            break;
          }
          ExpWorkQueueManagerInitialize(v9, v3, (__int64)v8);
          v10 = 0;
          if ( *((_DWORD *)v8 + 214) )
          {
            do
            {
              v4 = ExpPartitionCreatePoolInternal(v3, 0, ExpMaximumKernelWorkerThreads, v8, 0, v10, &v12);
              if ( v4 < 0 )
              {
                goto LABEL_16;
              }
              *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL * (v10 + 8 * ExpMaxSubQueueCount * *v8)) = v12;
              v4 = ExpPartitionCreatePoolInternal(v3, 0, ExpMaximumKernelWorkerThreads, v8, 1, v10, &v12);
              if ( v4 < 0 )
              {
                goto LABEL_16;
              }
              *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL * (v10 + ExpMaxSubQueueCount * (8 * *v8 + 1))) = v12;
            }
            while ( ++v10 < *((_DWORD *)v8 + 214) );
          }
          if ( ++v7 >= (unsigned __int16)KeNumberNodes )
          {
            goto LABEL_14;
          }
        }
      }
    }
    v4 = -1073741801;
LABEL_16:
    ExpPartitionDestroy((PVOID)v3);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v4;
}
