/*
 * XREFs of MiRelockFaultState
 * Callers:
 *     MiFinishHardFault
 *     MiIdealClusterPage
 *     MiIssueHardFault
 *     MiKernelWriteToExecutableMemory
 *     MiPrivateFixup
 *     MiWaitForCollidedFaultComplete
 * Callees:
 *     MiLockLowestValidPageTableEx
 *     MiLockWorkingSetExclusive
 *     MiLockWorkingSetShared
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

unsigned __int64 __fastcall MiRelockFaultState(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rdi
  unsigned __int8 v6; // r14
  unsigned __int64 result; // rax
  ULONG_PTR v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = 0LL;
  if ( a2 )
  {
    v6 = MiLockWorkingSetShared(*(_QWORD *)a1);
    result = MiLockLowestValidPageTableEx(v2, a2 << 25 >> 16, &v8, 0);
    v3 = result;
    if ( result == a2 )
    {
      if ( result )
      {
        *(_QWORD *)(a1 + 16) = result;
        return result;
      }
    }
    else
    {
      MiUnlockPageTable(v2, result);
      MiUnlockWorkingSetShared(v2, v6);
      v3 = 0LL;
    }
  }
  *(_BYTE *)(a1 + 13) |= 1u;
  result = MiLockWorkingSetExclusive(v2);
  *(_QWORD *)(a1 + 16) = v3;
  return result;
}
