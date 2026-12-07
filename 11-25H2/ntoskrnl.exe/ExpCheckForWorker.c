/*
 * XREFs of ExpCheckForWorker
 * Callers:
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExpFreePoolChecks
 * Callees:
 *     KeBugCheckEx
 *     KiAcquireKobjectLockSafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PsGetNextPartition
 */

_QWORD *__fastcall ExpCheckForWorker(ULONG_PTR BugCheckParameter3, __int64 a2)
{
  _QWORD *i; // rcx
  _QWORD *result; // rax
  _QWORD *v5; // rbx
  unsigned __int16 j; // si
  unsigned __int16 *v7; // rbp
  int v8; // r15d
  unsigned int k; // r14d
  volatile signed __int32 *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int8 CurrentIrql; // r12
  volatile signed __int32 **v14; // rdx
  int m; // ecx
  volatile signed __int32 *n; // r8
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp+8h]

  BugCheckParameter4 = a2 + BugCheckParameter3;
  for ( i = 0LL; ; i = v5 )
  {
    result = PsGetNextPartition(i);
    v5 = result;
    if ( !result )
    {
      break;
    }
    if ( result != PspSystemPartition || result[2] )
    {
      for ( j = 0; j < (unsigned __int16)KeNumberNodes; ++j )
      {
        v7 = (unsigned __int16 *)*((_QWORD *)&KeNodeBlock + j);
        v8 = 0;
        if ( v7 == (unsigned __int16 *)((char *)&KiNodeInit + 824 * j) )
        {
          v7 = 0LL;
        }
        do
        {
          for ( k = 0; k < *((_DWORD *)v7 + 214); ++k )
          {
            v10 = 0LL;
            v11 = *(_QWORD *)(v5[2] + 8LL);
            v12 = k + ExpMaxSubQueueCount * (v8 + 8 * *v7);
            if ( (*(_QWORD *)(v11 + 8 * v12) & 1) == 0 )
            {
              v10 = *(volatile signed __int32 **)(v11 + 8 * v12);
            }
            if ( v10 )
            {
              CurrentIrql = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( KiIrqlFlags )
              {
                LOBYTE(v12) = 2;
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
              }
              KiAcquireKobjectLockSafe(v10);
              v14 = (volatile signed __int32 **)(v10 + 6);
              for ( m = 0; m < 32; ++m )
              {
                for ( n = *v14; n != &v10[4 * m + 6]; n = *(volatile signed __int32 **)n )
                {
                  if ( (unsigned __int64)n >= BugCheckParameter3 && (unsigned __int64)n < BugCheckParameter4 )
                  {
                    KeBugCheckEx(0xE4u, 0LL, (ULONG_PTR)n, BugCheckParameter3, BugCheckParameter4);
                  }
                }
                v14 += 2;
              }
              _InterlockedAnd(v10, 0xFFFFFF7F);
              if ( KiIrqlFlags )
              {
                LOBYTE(v14) = CurrentIrql;
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
              }
              __writecr8(CurrentIrql);
            }
          }
          ++v8;
        }
        while ( v8 < 8 );
      }
    }
  }
  return result;
}
