/*
 * XREFs of ExpPartitionCreatePool
 * Callers:
 *     ExAllocatePrivateWorkerPool
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpPartitionCreatePoolInternal
 *     ExpWorkQueueDestroy
 *     KeGetCurrentNode
 *     KeSetEvent
 */

__int64 __fastcall ExpPartitionCreatePool(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int PoolInternal; // ebx
  bool v6; // zf
  unsigned int v7; // ecx
  unsigned __int16 *CurrentNode; // r15
  __int64 v9; // r12
  __int64 v10; // r13
  unsigned int v11; // edi
  char **Pool2; // rsi
  unsigned int v13; // r14d
  char **v14; // r9
  unsigned int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int16 v18; // si
  unsigned __int16 *v19; // r14
  unsigned int v20; // r13d
  char **v21; // r14
  unsigned __int16 *v23; // [rsp+40h] [rbp-48h]
  __int64 v24; // [rsp+90h] [rbp+8h]
  int v25; // [rsp+A0h] [rbp+18h]

  PoolInternal = 0;
  do
  {
    v6 = !_BitScanForward(&v7, *(_DWORD *)(a1 + 24));
    v25 = v7;
    if ( v6 )
    {
      return (unsigned int)-1073741801;
    }
  }
  while ( !_interlockedbittestandreset((volatile signed __int32 *)(a1 + 24), v7) );
  CurrentNode = (unsigned __int16 *)KeGetCurrentNode();
  if ( *((_UNKNOWN **)&KeNodeBlock + *CurrentNode) == (_UNKNOWN *)((char *)&KiNodeInit + 824 * *CurrentNode) )
  {
    CurrentNode = 0LL;
  }
  v23 = CurrentNode;
  v9 = *((unsigned int *)CurrentNode + 214);
  v10 = v9;
  v11 = v25;
  Pool2 = (char **)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v9, 'lWxE');
  if ( Pool2 )
  {
    v13 = 0;
    if ( (_DWORD)v9 )
    {
      while ( 1 )
      {
        PoolInternal = ExpPartitionCreatePoolInternal(a1, 1, 16, CurrentNode, v25, v13, &Pool2[v13]);
        if ( PoolInternal < 0 )
        {
          break;
        }
        if ( ++v13 >= (unsigned int)v9 )
        {
          PoolInternal = 0;
          v14 = Pool2;
          v15 = 0;
          do
          {
            v16 = (__int64)*v14++;
            v17 = v15 + ExpMaxSubQueueCount * (v25 + 8 * *CurrentNode);
            ++v15;
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v17) = v16;
          }
          while ( v15 < (unsigned int)v9 );
          goto LABEL_13;
        }
      }
      v21 = Pool2;
      do
      {
        if ( *Pool2 )
        {
          ExpWorkQueueDestroy(*Pool2);
          ExFreePoolWithTag(*Pool2, 0);
        }
        ++Pool2;
        --v10;
      }
      while ( v10 );
      ExFreePoolWithTag(v21, 0);
    }
    else
    {
LABEL_13:
      ExFreePoolWithTag(Pool2, 0);
      v18 = 0;
      v24 = (2 * (*CurrentNode & 0x7Fu)) | 1LL;
      if ( (_WORD)KeNumberNodes )
      {
        do
        {
          if ( v18 != *CurrentNode )
          {
            v19 = 0LL;
            v20 = 0;
            if ( *((_UNKNOWN **)&KeNodeBlock + v18) != (_UNKNOWN *)((char *)&KiNodeInit + 824 * v18) )
            {
              v19 = (unsigned __int16 *)*((_QWORD *)&KeNodeBlock + v18);
            }
            if ( *((_DWORD *)v19 + 214) )
            {
              do
              {
                *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * (v20 + ExpMaxSubQueueCount * (v25 + 8 * *v19))) = v24;
                KeSetEvent((PRKEVENT)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * v18) + 16LL), 0, 0);
                ++v20;
              }
              while ( v20 < *((_DWORD *)v19 + 214) );
              CurrentNode = v23;
            }
          }
          ++v18;
        }
        while ( v18 < (unsigned __int16)KeNumberNodes );
        PoolInternal = 0;
      }
      *a4 = v25;
      v11 = 8;
    }
  }
  else
  {
    PoolInternal = -1073741801;
  }
  if ( v11 != 8 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 24), v11);
  }
  return (unsigned int)PoolInternal;
}
