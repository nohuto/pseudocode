/*
 * XREFs of WPP_RECORDER_SF_sds
 * Callers:
 *     Bulk_MapStage
 *     Bulk_WdfEvtIoQueueReadyNotification
 *     Control_Transfer_Map
 *     Control_WdfEvtIoDefault
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Debug_FreAssertMsg
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Interrupter_AcquireEventRingLock
 *     Interrupter_ReleaseEventRingLock
 *     Isoch_MapStage
 *     RootHub_UcxEvtGetPortStatus
 *     RootHub_UcxEvtInterruptTransfer
 *     RootHub_UcxEvtSetPortFeature
 *     UsbDevice_CompleteConfigureEndpointRequest
 *     UsbDevice_HandleAssignPinsForEndpointsToOffloadState
 *     UsbDevice_StopEndpointToOffloadedEndpointCompletion
 *     XilCommand_SendAddCommandCRBToRingRequest
 *     XilEndpoint_AllocateStreamContextArray
 *     XilEndpoint_CreateSecureObject
 *     XilUsbDevice_GetDeviceContextBufferSize
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sds(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        char a7,
        const char *a8)
{
  const char *v8; // rbx
  __int64 v9; // rdi
  const char *v10; // rsi
  __int64 v12; // rbp
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r8
  const char *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // zf

  v8 = a8;
  v9 = -1LL;
  v10 = a6;
  v12 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a8 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a8[v13] );
    }
    if ( a6 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a6[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a6;
    if ( !a6 )
    {
      v16 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_5ace6a9c3ff4347ed3a705afad901349_Traceguids,
      10LL,
      v16,
      v15,
      &a7);
  }
  if ( v8 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v8[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !v8 )
  {
    v8 = "NULL";
  }
  v19 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v9;
    }
    while ( a6[v9] );
    v12 = v9 + 1;
    v19 = a6 == 0LL;
  }
  if ( v19 )
  {
    v10 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           2u,
           (LPGUID)&WPP_5ace6a9c3ff4347ed3a705afad901349_Traceguids,
           0xAu,
           v10,
           v12,
           &a7,
           4LL,
           v8,
           v18,
           0LL);
}
