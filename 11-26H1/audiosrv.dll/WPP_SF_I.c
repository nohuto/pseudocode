/*
 * XREFs of WPP_SF_I
 * Callers:
 *     ?ReleaseResource@CConstraintModelResourceManager@@UEAAJPEA_K@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_I(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, (__int64)&WPP_a5774a8bafb0327b6b857065801df2a8_Traceguids, 28LL, va, 8LL, 0LL);
}
