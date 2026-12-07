/*
 * XREFs of IdpQosIsPerIPFlow
 * Callers:
 *     IdpQosCreateFlow
 *     IdpQosCreateOrRefFlow
 *     IdpQosDeleteFlow
 *     IdpQosDerefFlow
 *     IdpQosUpdateStatisticsForFlow
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall IdpQosIsPerIPFlow(__int64 a1)
{
  __int64 v1; // rdx

  v1 = -*(_QWORD *)(a1 + 12);
  if ( !*(_QWORD *)(a1 + 12) )
  {
    v1 = -*(_QWORD *)(a1 + 20);
  }
  return v1 != 0;
}
