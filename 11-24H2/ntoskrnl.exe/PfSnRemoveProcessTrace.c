/*
 * XREFs of PfSnRemoveProcessTrace
 * Callers:
 *     PfSnDeactivateTrace
 * Callees:
 *     ExpReleaseRundownProtection
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

_EX_RUNDOWN_REF *__fastcall PfSnRemoveProcessTrace(__int64 a1)
{
  __int64 v1; // rdx
  _EX_RUNDOWN_REF *v2; // rbx
  ULONG v3; // edx
  KIRQL v4; // al

  v1 = _InterlockedExchange64((volatile __int64 *)(a1 + 912), 0LL);
  v2 = (_EX_RUNDOWN_REF *)(v1 & 0xFFFFFFFFFFFFFFF0uLL);
  v3 = v1 & 0xF;
  if ( v3 )
  {
    ExpReleaseRundownProtection(v2 + 45, v3);
  }
  v4 = KeAcquireSpinLockRaiseToDpc(&qword_140E67320);
  KeReleaseSpinLock(&qword_140E67320, v4);
  return v2;
}
