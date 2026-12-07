/*
 * XREFs of Controller_RaiseAndTrackIrql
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
 *     Interrupter_ReleaseEventRingLock
 *     Interrupter_WdfEvtInterruptDisable
 *     Interrupter_WdfEvtInterruptEnable
 *     Interrupter_WdfEvtInterruptIsr
 *     Interrupter_WdfEvtInterruptWorkItem
 *     Isoch_EP_StartMapping
 *     Isoch_MapStage
 *     Isoch_WdfEvtIoQueueReadyNotification
 *     Isoch_WdfEvtWorkItemForTransferCompletion
 *     RootHub_DetectLinkErrorState
 *     RootHub_ReleaseReadModifyWriteLock
 *     SecureChannel_SendRequestSynchronously
 *     SecureDmaEnabler_FreeCommonBufferPage
 *     SecureDmaEnabler_PrepareMemoryForDma
 *     SecureDmaEnabler_ReleaseResourcesAfterDma
 * Callees:
 *     Controller_ReportFatalError
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

char __fastcall Controller_RaiseAndTrackIrql(__int64 a1)
{
  KIRQL v2; // di
  ULONG CurrentProcessorNumber; // eax
  __int64 v4; // rcx
  char result; // al
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int MessageGuid; // [rsp+20h] [rbp-28h]
  int MessageGuida; // [rsp+20h] [rbp-28h]

  if ( KeGetCurrentIrql() == 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x16Du, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v7,
          v8,
          v9,
          MessageGuid,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
          76,
          "Not expected to be called at DISPATCH_LEVEL.");
      }
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    Controller_ReportFatalError(a1, 0, 4134, 0LL, 0LL, 0LL, 0LL);
    return 0;
  }
  else
  {
    v2 = KfRaiseIrql(2u);
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    if ( CurrentProcessorNumber >= *(_DWORD *)(a1 + 1440) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(*(PVOID *)(a1 + 72), 2u, 4u, 0x16Eu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v10,
            v11,
            v12,
            MessageGuida,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
            104,
            "Processor index out of range.");
        }
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
      Controller_ReportFatalError(a1, 0, 4135, 0LL, 0LL, 0LL, 0LL);
      KeLowerIrql(v2);
      return 0;
    }
    else
    {
      v4 = CurrentProcessorNumber;
      result = 1;
      v6 = 2 * v4;
      *(_BYTE *)(v6 + *(_QWORD *)(a1 + 1432)) = 1;
      *(_BYTE *)(*(_QWORD *)(a1 + 1432) + v6 + 1) = v2;
    }
  }
  return result;
}
