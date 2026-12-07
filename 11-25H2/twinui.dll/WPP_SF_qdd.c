/*
 * XREFs of WPP_SF_qdd
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qdd(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids,
           25LL,
           (__int64)va,
           8LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
