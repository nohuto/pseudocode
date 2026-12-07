/*
 * XREFs of Controller_LowerAndTrackIrql
 * Callers:
 *     Bulk_EP_StartMapping
 *     Bulk_MapStage
 *     Bulk_WdfEvtIoQueueReadyNotification
 *     Bulk_WdfEvtWorkItemForTransferCompletion
 *     Command_HandleCommandCompletionEvent
 *     Command_HandleCommandRingStoppedEvent
 *     Command_SendCommand
 *     Control_EP_StartMapping
 *     Control_Transfer_Map
 *     Control_WdfEvtWorkItemForTransferCompletion
 *     Control_WdfWorkItemForCanceledOnQueueTransferCompletion
 *     Controller_WdfEvtDeviceArmWakeFromS0
 *     Controller_WdfEvtDeviceDisarmWakeFromS0
 *     ESM_SmWorker
 *     Interrupter_AcquireEventRingLock
 *     Interrupter_WdfEvtInterruptDisable
 *     Interrupter_WdfEvtInterruptEnable
 *     Interrupter_WdfEvtInterruptIsr
 *     Interrupter_WdfEvtInterruptWorkItem
 *     Isoch_EP_StartMapping
 *     Isoch_MapStage
 *     Isoch_WdfEvtIoQueueReadyNotification
 *     Isoch_WdfEvtWorkItemForTransferCompletion
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_DetectLinkErrorState
 *     SecureChannel_SendRequestSynchronously
 *     SecureDmaEnabler_FreeCommonBufferPage
 *     SecureDmaEnabler_PrepareMemoryForDma
 *     SecureDmaEnabler_ReleaseResourcesAfterDma
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_ReportFatalError
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

void __fastcall Controller_LowerAndTrackIrql(_QWORD *a1)
{
  __int64 CurrentProcessorNumber; // rdi
  __int64 v3; // rdx
  KIRQL v4; // cl
  ULONG_PTR v5; // rax
  ULONG_PTR v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int BugCheckParameter4; // [rsp+20h] [rbp-28h]
  int v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+28h] [rbp-20h]

  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  if ( KeGetCurrentIrql() == 2 )
  {
    if ( (unsigned int)CurrentProcessorNumber >= *((_DWORD *)a1 + 360) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = CurrentProcessorNumber;
        WPP_RECORDER_SF_d((PVOID)a1[9], 2u, 4u, 0x16Fu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, v11);
      }
      v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 264))(WdfDriverGlobals, *a1);
      KeBugCheckEx(0x144u, 4uLL, v5, 2uLL, 1uLL);
    }
    v3 = a1[179];
    if ( !*(_BYTE *)(v3 + 2 * CurrentProcessorNumber) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = CurrentProcessorNumber;
        WPP_RECORDER_SF_d((PVOID)a1[9], 2u, 4u, 0x170u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, v12);
      }
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 264))(WdfDriverGlobals, *a1);
      KeBugCheckEx(0x144u, 4uLL, v6, 2uLL, 2uLL);
    }
    v4 = *(_BYTE *)(v3 + 2 * CurrentProcessorNumber + 1);
    *(_BYTE *)(v3 + 2 * CurrentProcessorNumber) = 0;
    *(_BYTE *)(a1[179] + 2 * CurrentProcessorNumber + 1) = -1;
    KeLowerIrql(v4);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      KeGetCurrentIrql();
      WPP_RECORDER_SF_d((PVOID)a1[9], 2u, 4u, 0x171u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v7,
          v8,
          v9,
          BugCheckParameter4,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
          194,
          "Expected to be called at DISPATCH_LEVEL.");
      }
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    Controller_ReportFatalError((_DWORD)a1, 0, 4136, 0, 0LL, 0LL, 0LL);
  }
}
