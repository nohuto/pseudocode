/*
 * XREFs of WPP_RECORDER_SF_sds
 * Callers:
 *     Bulk_MapStage
 *     Bulk_WdfEvtIoQueueReadyNotification
 *     Controller_RaiseAndTrackIrql
 *     Debug_FreAssertMsg
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Interrupter_AcquireEventRingLock
 *     Interrupter_ReleaseEventRingLock
 *     RootHub_UcxEvtGetPortStatus
 *     RootHub_UcxEvtInterruptTransfer
 *     RootHub_UcxEvtSetPortFeature
 *     UsbDevice_CompleteConfigureEndpointRequest
 *     UsbDevice_HandleAssignPinsForEndpointsToOffloadState
 *     UsbDevice_StopEndpointToOffloadedEndpointCompletion
 *     XilCommand_SendAddCommandCRBToRingRequest
 *     XilEndpoint_AllocateStreamContextArray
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
  const char *v8; // rsi
  __int64 v9; // rbx
  const char *v10; // rdi
  __int64 v12; // r8
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdx
  const char *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx

  v8 = a6;
  v9 = -1LL;
  v10 = a8;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a8 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a8[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a8;
    if ( !a8 )
    {
      v14 = "NULL";
    }
    if ( a6 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a6[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a6;
    if ( !a6 )
    {
      v17 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_5ace6a9c3ff4347ed3a705afad901349_Traceguids,
      10LL,
      v17,
      v16,
      &a7,
      4LL,
      v14,
      v13,
      0LL);
  }
  if ( v10 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v10[v18] );
    v19 = v18 + 1;
  }
  else
  {
    v19 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  if ( a6 )
  {
    do
    {
      ++v9;
    }
    while ( a6[v9] );
    v20 = v9 + 1;
  }
  else
  {
    v20 = 5LL;
  }
  if ( !a6 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           2u,
           (LPGUID)&WPP_5ace6a9c3ff4347ed3a705afad901349_Traceguids,
           0xAu,
           v8,
           v20,
           &a7,
           4LL,
           v10,
           v19,
           0LL);
}
