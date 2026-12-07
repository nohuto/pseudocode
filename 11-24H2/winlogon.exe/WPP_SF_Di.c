/*
 * XREFs of WPP_SF_Di
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_Di(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
           168LL,
           (__int64)&v5,
           4LL,
           (__int64)va,
           8LL,
           0LL);
}
