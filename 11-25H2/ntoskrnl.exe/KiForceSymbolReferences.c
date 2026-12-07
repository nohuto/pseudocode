/*
 * XREFs of KiForceSymbolReferences
 * Callers:
 *     KiInitSystem
 * Callees:
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 KiForceSymbolReferences()
{
  __int64 *v0; // rax
  signed __int8 v1; // cf
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax
  LONG SpinLock; // [rsp+30h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp+10h] BYREF

  BugCheckParameter2 = 0LL;
  if ( !KeGetPcr()->Prcb.Number )
  {
    v0 = KeAbPreAcquire((__int64)&BugCheckParameter2, 0LL, 1LL);
    v1 = _interlockedbittestandset64((volatile signed __int32 *)&BugCheckParameter2, 0LL);
    if ( v0 )
    {
      if ( v1 )
      {
        KeAbPostReleaseEx((ULONG_PTR)&BugCheckParameter2, (ULONG_PTR)v0);
      }
      else
      {
        *((_BYTE *)v0 + 10) = 1;
      }
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ExTryAcquireSpinLockExclusiveAtDpcLevel(&SpinLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
