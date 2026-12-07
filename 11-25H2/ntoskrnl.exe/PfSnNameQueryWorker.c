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
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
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
    if ( (int)guard_dispatch_icall_no_overrides(a1[44].Count, v5, &v6) >= 0 )
    {
      PfSnVolumeKeyQuery((__int64)a1, v6, (__int64)v5);
    }
    ObfDereferenceObjectWithTag(v5, 'tlfD');
  }
  a1[71].Count = 0LL;
  ExReleaseSpinLockExclusive(v1, v3);
  ExReleaseRundownProtection_0(a1 + 45);
}
