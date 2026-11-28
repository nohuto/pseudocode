/*
 * XREFs of IdpQosIsPerIPFlow @ 0x140283214
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x14019040C (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosCreateFlow @ 0x140282B50 (IdpQosCreateFlow.c)
 *     IdpQosCreateOrRefFlow @ 0x140282D44 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDeleteFlow @ 0x140283024 (IdpQosDeleteFlow.c)
 *     IdpQosDerefFlow @ 0x14028309C (IdpQosDerefFlow.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IdpQosIsPerIPFlow(__int64 a1)
{
  __int64 v1; // rdx

  v1 = -*(_QWORD *)(a1 + 12);
  if ( !*(_QWORD *)(a1 + 12) )
    v1 = -*(_QWORD *)(a1 + 20);
  return v1 != 0;
}
