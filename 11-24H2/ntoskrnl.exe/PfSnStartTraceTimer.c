/*
 * XREFs of PfSnStartTraceTimer
 * Callers:
 *     PfSnBeginScenario
 * Callees:
 *     ExAcquireRundownProtection
 *     ExReleaseRundownProtection_0
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiSetTimerEx
 */

__int64 __fastcall PfSnStartTraceTimer(_EX_RUNDOWN_REF *a1)
{
  _EX_RUNDOWN_REF *v1; // rsi
  _EX_RUNDOWN_REF *v2; // rbx
  KSPIN_LOCK *p_Count; // rbp
  KIRQL v4; // r14
  unsigned int v5; // edi

  v1 = a1 + 45;
  v2 = a1;
  if ( ExAcquireRundownProtection(a1 + 45) )
  {
    p_Count = &v2[34].Count;
    v4 = KeAcquireSpinLockRaiseToDpc(&v2[34].Count);
    if ( (v2[35].Count & 2) != 0 )
    {
      v5 = -1073741431;
    }
    else if ( (unsigned __int8)KiSetTimerEx((__int64)&v2[17], v2[25].Count, 0, 0, (__int64)&v2[26]) )
    {
      v5 = -1073741595;
    }
    else
    {
      LODWORD(v2[35].Count) |= 1u;
      v2 = 0LL;
      v5 = 0;
    }
    KeReleaseSpinLock(p_Count, v4);
    if ( v2 )
    {
      ExReleaseRundownProtection_0(v1);
    }
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v5;
}
