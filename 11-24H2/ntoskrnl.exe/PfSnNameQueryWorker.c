/*
 * XREFs of PfSnNameQueryWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusive
 *     ExReleaseRundownProtection_0
 *     ExReleaseSpinLockExclusive
 *     ObfDereferenceObjectWithTag
 *     PfSnVolumeKeyQuery
 */

void __fastcall PfSnNameQueryWorker(_EX_RUNDOWN_REF *a1)
{
  LONG *v1; // rdi
  KIRQL v3; // al
  unsigned __int64 *Count; // rsi
  void *v5; // rsi

  v1 = (LONG *)&a1[72];
  while ( 1 )
  {
    v3 = ExAcquireSpinLockExclusive(v1);
    Count = (unsigned __int64 *)a1[67].Count;
    if ( !Count )
    {
      break;
    }
    a1[67].Count = *Count;
    *Count = 10LL;
    ExReleaseSpinLockExclusive(v1, v3);
    v5 = (void *)Count[1];
    if ( (int)guard_dispatch_icall_no_overrides(a1[44].Count) >= 0 )
    {
      PfSnVolumeKeyQuery((__int64)a1, 0LL, (__int64)v5);
    }
    ObfDereferenceObjectWithTag(v5, 'tlfD');
  }
  a1[71].Count = 0LL;
  ExReleaseSpinLockExclusive(v1, v3);
  ExReleaseRundownProtection_0(a1 + 45);
}
