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
  ULONG v10; // eax
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, MessageGuid);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) )
  {
    v12 = &WPP_GLOBAL_Control[v7];
    if ( v12->Level >= a2 )
    {
      ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
        v12->Logger,
        43LL,
        MessageGuid,
        a4,
        va,
        8LL,
        0LL);
    }
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 8LL, 0LL);
}
