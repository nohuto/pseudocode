/*
 * XREFs of WPP_RECORDER_SF_ll
 * Callers:
 *     NdisIfAddIfStackEntry
 *     NdisIfDeleteIfStackEntry
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_ll(PVOID AutoLogContext, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  __int64 v8; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(&WPP_18d3cc1af93e36e581740cabd8754bec_Traceguids, a4, va, 4LL, va1, 4LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x16u,
           (LPGUID)&WPP_18d3cc1af93e36e581740cabd8754bec_Traceguids,
           a4,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
