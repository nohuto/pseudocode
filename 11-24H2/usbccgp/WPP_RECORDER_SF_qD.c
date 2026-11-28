/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x14000B328
 * Callers:
 *     CompleteAllFunctionIdleIrps @ 0x140003E40 (CompleteAllFunctionIdleIrps.c)
 *     DispatchPdoSetPower @ 0x140004624 (DispatchPdoSetPower.c)
 *     CancelFdoIdleIrp @ 0x140005268 (CancelFdoIdleIrp.c)
 *     CompleteFunctionIdleIrp @ 0x1400054A4 (CompleteFunctionIdleIrp.c)
 *     CompletionFdoDeviceSetPower @ 0x140006230 (CompletionFdoDeviceSetPower.c)
 *     ParentIdleNotificationRequestComplete @ 0x1400064C0 (ParentIdleNotificationRequestComplete.c)
 *     FdoSendSetPowerRequest @ 0x1400068D0 (FdoSendSetPowerRequest.c)
 *     CompletionPdoSelectInterface @ 0x140007360 (CompletionPdoSelectInterface.c)
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 *     DispatchPdoPower @ 0x140008BC8 (DispatchPdoPower.c)
 *     DispatchFdoPower @ 0x140008D58 (DispatchFdoPower.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1400095C8 (DispatchPdoUrbSelectConfiguration.c)
 *     DispatchFdoInternalDeviceControl @ 0x140009F8C (DispatchFdoInternalDeviceControl.c)
 *     SendSelectInterfaceUrb @ 0x14000A734 (SendSelectInterfaceUrb.c)
 *     CompletionFdoSystemQueryPower @ 0x14000BE60 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x14000C070 (CompletionFdoSystemSetPower.c)
 *     CompletionForSuspendControlRequest @ 0x14000E570 (CompletionForSuspendControlRequest.c)
 *     SubmitParentIdleIrp @ 0x14000F740 (SubmitParentIdleIrp.c)
 *     GetMediaSerialNumber @ 0x140013864 (GetMediaSerialNumber.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1400147EC (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     FindMidiInterfaceDescriptor @ 0x140022008 (FindMidiInterfaceDescriptor.c)
 *     CreateStaticFunctionPDOs @ 0x1400255E8 (CreateStaticFunctionPDOs.c)
 *     FreeFunctionPDOResources @ 0x1400296F4 (FreeFunctionPDOResources.c)
 *     IsFunctionRemoteWakeCapable @ 0x140029E38 (IsFunctionRemoteWakeCapable.c)
 *     USBC_AddDevice @ 0x14002A1D0 (USBC_AddDevice.c)
 *     AllocateDeviceIFRLog @ 0x14002A734 (AllocateDeviceIFRLog.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x14002AA80 (GetIdleTimeoutPeriodFromRegistry.c)
 *     HandlePdoLocationInformation @ 0x14002B40C (HandlePdoLocationInformation.c)
 *     InstallExtPropDesc @ 0x14002DB1C (InstallExtPropDesc.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014FF0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_qD(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v8 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      8LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v8, a3, a5, v12, (__int64 *)va, 8LL, va1);
}
