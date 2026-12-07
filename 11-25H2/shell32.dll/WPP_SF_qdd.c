/*
 * XREFs of WPP_SF_qdd
 * Callers:
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 WPP_SF_qdd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+60h] [rbp-18h] BYREF
  __int64 v6; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v6 = va_arg(va1, _QWORD);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids,
           26LL,
           (__int64)&v5,
           8LL,
           (__int64)va,
           4LL,
           va1,
           4LL,
           0LL);
}
