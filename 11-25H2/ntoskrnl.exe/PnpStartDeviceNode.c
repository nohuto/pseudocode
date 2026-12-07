/*
 * XREFs of PnpStartDeviceNode
 * Callers:
 *     PipProcessRestartPhase1
 *     PipProcessStartPhase1
 *     PnpReallocateResources
 * Callees:
 *     _PnpSetObjectProperty
 *     IopGetSessionIdFromPDO
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PipSetDevNodeState
 *     PipUpdatePostStartCharacteristics
 *     PiSwProcessParentStartIrp
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PnpDeviceCompletionQueueAddDispatchedRequest
 *     PnpDeviceCompletionQueueRemoveCompletedRequest
 *     PnpDeviceCompletionRequestCreate
 *     PnpDiagnosticTraceObject
 *     PnpStartDevice
 *     PnpTraceStartDevice
 *     PpMarkDeviceStackExtensionFlag
 */

__int64 __fastcall PnpStartDeviceNode(__int64 a1, int a2, int a3)
{
  int v6; // ebp
  int started; // ebx
  __int64 v8; // r8
  _QWORD *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // [rsp+50h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+58h] [rbp-30h] BYREF
  int v15; // [rsp+70h] [rbp-18h]
  int v16; // [rsp+74h] [rbp-14h]

  memset(&Event, 0, sizeof(Event));
  v16 = 0;
  v6 = a2 != 0 ? 5 : 0;
  PnpSetObjectProperty(
    *(_QWORD **)&PiPnpRtlCtx,
    *(unsigned __int16 **)(a1 + 48),
    1u,
    0LL,
    0LL,
    (__int64)&DEVPKEY_Device_DriverProblemDesc,
    0,
    0LL,
    0,
    0);
  if ( !a2 && (unsigned int)IopGetSessionIdFromPDO(*(struct _DEVICE_OBJECT **)(a1 + 32)) != -1 )
  {
    PpMarkDeviceStackExtensionFlag(*(_QWORD *)(a1 + 32), 1024, 1);
  }
  if ( a3
    || (PnpAsyncOptions & 1) == 0
    || (*(_DWORD *)(a1 + 396) & 0x400000) != 0
    || (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 48LL) & 0x4000) != 0
    || InitSafeBootMode
    || (v10 = PnpDeviceCompletionRequestCreate(a1, v6 + 776, 0LL)) == 0LL )
  {
    PnpDiagnosticTraceObject(&KMPnPEvt_DeviceStart_Start, (unsigned __int16 *)(a1 + 40));
    v13 = 0LL;
    v15 = -1073741823;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    started = PnpStartDevice(*(_QWORD **)(a1 + 32), (IO_COMPLETION_ROUTINE *)&PnpDiagnosticCompletionRoutine, &v13);
    if ( started == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      started = v15;
    }
    if ( started >= 0 )
    {
      PipUpdatePostStartCharacteristics(*(_QWORD *)(a1 + 32));
      PiSwProcessParentStartIrp(*(PDEVICE_OBJECT *)(a1 + 32));
    }
    v8 = v13;
    *(_DWORD *)(a1 + 392) = started;
    PnpTraceStartDevice(a1, started, v8);
    PipSetDevNodeState(a1, v6 + 776);
  }
  else
  {
    PnpDiagnosticTraceObject(&KMPnPEvt_DeviceStart_Start, (unsigned __int16 *)(a1 + 40));
    PipSetDevNodeState(a1, 775);
    *(_DWORD *)(a1 + 392) = 259;
    PnpDeviceCompletionQueueAddDispatchedRequest(v11, v10);
    started = PnpStartDevice(*(_QWORD **)(a1 + 32), (IO_COMPLETION_ROUTINE *)&PnpDeviceCompletionRoutine, v10);
    if ( started == 259 )
    {
      PnpDiagnosticTraceObject(&KMPnPEvt_DeviceStart_Pend, (unsigned __int16 *)(a1 + 40));
    }
    else
    {
      PnpDeviceCompletionQueueRemoveCompletedRequest(v12, v10);
      return (unsigned int)PnpDeviceCompletionProcessCompletedRequest((__int64)v10);
    }
  }
  return (unsigned int)started;
}
