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
  int v5; // edx
  PVOID v6; // rax
  PVOID v7; // rax
  unsigned __int16 v8; // bp
  unsigned __int16 *v9; // rsi
  __int64 v10; // rcx
  unsigned int v11; // r14d
  __int64 result; // rax
  char *v13; // [rsp+78h] [rbp+10h] BYREF

  v13 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'lWxE');
  v3 = (__int64)Pool2;
  if ( Pool2 )
  {
    v5 = ExpMaxSubQueueCount * (unsigned __int16)KeNumberNodes;
    *Pool2 = a1;
    v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v5 << 6), 'lWxE');
    *(_QWORD *)(v3 + 8) = v6;
    if ( v6 )
    {
      v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * (unsigned int)(unsigned __int16)KeNumberNodes, 'lWxE');
      *(_QWORD *)(v3 + 16) = v7;
      if ( v7 )
      {
        v8 = 0;
        if ( !KeNumberNodes )
        {
LABEL_14:
          *(_DWORD *)(v3 + 24) = 252;
          result = 0LL;
          *(_QWORD *)(a1 + 16) = v3;
          return result;
        }
        while ( 1 )
        {
          v9 = 0LL;
          if ( (_UNKNOWN *)KeNodeBlock[v8] != (_UNKNOWN *)((char *)&KiNodeInit + 824 * v8) )
          {
            v9 = (unsigned __int16 *)KeNodeBlock[v8];
          }
          *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v8) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x118uLL, 'lWxE');
          v10 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v8);
          if ( !v10 )
          {
            break;
          }
          ExpWorkQueueManagerInitialize(v10, v3, (__int64)v9);
          v11 = 0;
          if ( *((_DWORD *)v9 + 214) )
          {
            do
            {
              v4 = ExpPartitionCreatePoolInternal(v3, 0, ExpMaximumKernelWorkerThreads, v9, 0, v11, &v13);
              if ( v4 < 0 )
              {
                goto LABEL_16;
              }
              *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL * (v11 + 8 * ExpMaxSubQueueCount * *v9)) = v13;
              v4 = ExpPartitionCreatePoolInternal(v3, 0, ExpMaximumKernelWorkerThreads, v9, 1, v11, &v13);
              if ( v4 < 0 )
              {
                goto LABEL_16;
              }
              *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL * (v11 + ExpMaxSubQueueCount * (8 * *v9 + 1))) = v13;
            }
            while ( ++v11 < *((_DWORD *)v9 + 214) );
          }
          if ( ++v8 >= (unsigned __int16)KeNumberNodes )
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
