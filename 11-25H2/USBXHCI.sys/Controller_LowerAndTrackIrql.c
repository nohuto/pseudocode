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
 *     Control_WdfEvtIoDefault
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
 *     Debug_FreAssertMsg
 *     WPP_RECORDER_SF_d
 */

void __fastcall Controller_LowerAndTrackIrql(_QWORD *a1)
{
  __int64 CurrentProcessorNumber; // rdi
  __int64 v3; // rax
  __int64 v4; // rdx
  KIRQL v5; // cl
  ULONG_PTR v6; // rax
  ULONG_PTR v7; // rax
  int v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+28h] [rbp-20h]
  int CurrentIrql; // [rsp+28h] [rbp-20h]

  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  if ( KeGetCurrentIrql() == 2 )
  {
    if ( (unsigned int)CurrentProcessorNumber >= *((_DWORD *)a1 + 360) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v8 = CurrentProcessorNumber;
        WPP_RECORDER_SF_d((PVOID)a1[9], 2u, 4u, 0x16Fu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, v8);
      }
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 264))(WdfDriverGlobals, *a1);
      KeBugCheckEx(0x144u, 4uLL, v6, 2uLL, 1uLL);
    }
    v3 = a1[179];
    v4 = 2 * CurrentProcessorNumber;
    v5 = *(_BYTE *)(2 * CurrentProcessorNumber + v3 + 1);
    if ( !*(_BYTE *)(2 * CurrentProcessorNumber + v3) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = CurrentProcessorNumber;
        WPP_RECORDER_SF_d((PVOID)a1[9], 2u, 4u, 0x170u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, v9);
      }
      v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 264))(WdfDriverGlobals, *a1);
      KeBugCheckEx(0x144u, 4uLL, v7, 2uLL, 2uLL);
    }
    *(_BYTE *)(v4 + v3) = 0;
    *(_BYTE *)(v4 + a1[179] + 1) = -1;
    KeLowerIrql(v5);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      CurrentIrql = KeGetCurrentIrql();
      WPP_RECORDER_SF_d(
        (PVOID)a1[9],
        2u,
        4u,
        0x171u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        CurrentIrql);
    }
    Debug_FreAssertMsg(
      "Expected to be called at DISPATCH_LEVEL.",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
      15554LL);
    Controller_ReportFatalError((_DWORD)a1, 0, 4136, 0, 0LL, 0LL, 0LL);
  }
}
