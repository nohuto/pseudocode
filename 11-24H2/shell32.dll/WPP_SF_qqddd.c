/*
 * XREFs of WPP_SF_qqddd
 * Callers:
 *     ?IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 WPP_SF_qqddd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v6; // [rsp+80h] [rbp-28h] BYREF
  __int64 v7; // [rsp+88h] [rbp-20h] BYREF
  __int64 v8; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  __int64 v10; // [rsp+E0h] [rbp+38h] BYREF
  va_list va1; // [rsp+E0h] [rbp+38h]
  va_list va2; // [rsp+E8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  v7 = a4;
  v6 = a5;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids,
           20LL,
           (__int64)&v7,
           8LL,
           (__int64)&v6,
           8LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
