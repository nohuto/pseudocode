/*
 * XREFs of WPP_SF_ddd
 * Callers:
 *     TopCallback
 * Callees:
 *     <none>
 */

__int64 WPP_SF_ddd(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, ...)
{
  int v6[6]; // [rsp+60h] [rbp-18h] BYREF
  int v7; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va, a5);
  v7 = a4;
  v6[0] = dword_1400E3980;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
           19LL,
           (__int64)&v7,
           4LL,
           (__int64)v6,
           4LL,
           (__int64)va,
           4LL,
           0LL);
}
