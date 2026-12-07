/*
 * XREFs of WPP_SF_DD
 * Callers:
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_DD(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids,
           15LL,
           (__int64)&v5,
           4LL,
           va,
           4LL,
           0LL);
}
