/*
 * XREFs of WPP_RECORDER_SF_q
 * Callers:
 *     ACPIAsyncAcquireGlobalLock
 *     ACPIDevicePowerProcessPhase2SystemSubPhase4
 *     ACPIGlobalInitialize
 *     ACPILoadProcessDSDT
 *     ACPILoadProcessFACS
 *     ACPILoadProcessRSDT
 *     ACPIMapNamedTable
 *     ACPIReleaseGlobalLock
 *     IrqArbpAssignIrqFromLinkNode
 *     IrqArbpFindSuitableRangeMsi
 *     IrqArbpUnreferenceArbitrationList
 *     LinkNodepRunSrsWorker
 *     OSNotifyDeviceWakeCallBack
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_q(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // r11
  ULONG v10; // ecx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, MessageGuid);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[(unsigned __int16)(a3 - 1) >> 5];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      va,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 8LL, 0LL);
}
