/*
 * XREFs of WPP_RECORDER_SF_qd
 * Callers:
 *     ACPIAsyncAcquireGlobalLock
 *     ACPIDevicePowerProcessPhase2SystemSubPhase1
 *     ACPIDevicePowerProcessPhase2SystemSubPhase2
 *     ACPIDevicePowerProcessPhase2SystemSubPhase3
 *     ACPIDevicePowerProcessPhase2SystemSubPhase4
 *     ACPIReleaseGlobalLock
 *     OSNotifyCreateOperationRegion
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_qd(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rbx
  ULONG v10; // ecx
  __int64 v12; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v12 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    pfnWppTraceMessage(WPP_GLOBAL_Control[v7].Logger, 43LL, MessageGuid, a4, (__int64 *)va, 8LL, va1, 4LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 8LL, va1, 4LL, 0LL);
}
