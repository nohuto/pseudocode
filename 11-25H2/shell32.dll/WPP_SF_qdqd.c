/*
 * XREFs of WPP_SF_qdqd
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 WPP_SF_qdqd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+70h] [rbp-28h] BYREF
  __int64 v6; // [rsp+78h] [rbp-20h] BYREF
  __int64 v7; // [rsp+C0h] [rbp+28h] BYREF
  va_list va; // [rsp+C0h] [rbp+28h]
  __int64 v9; // [rsp+C8h] [rbp+30h]
  va_list va1; // [rsp+D0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v7 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, _QWORD);
  v6 = a4;
  v5 = v9;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids,
           19LL,
           (__int64)&v6,
           8LL,
           (__int64)va,
           4LL,
           &v5,
           8LL,
           va1,
           4LL,
           0LL);
}
