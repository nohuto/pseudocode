/*
 * XREFs of ?DispatcherHandleNameToString@InputTraceLogging@@CAPEBDW4DispatcherHandleName@CRIMBase@@@Z
 * Callers:
 *     ?DispatcherObjectSignaled@Win32k@InputTraceLogging@@SAXW4DispatcherHandleName@CRIMBase@@@Z
 * Callees:
 *     <none>
 */

const char *__fastcall InputTraceLogging::DispatcherHandleNameToString(unsigned int a1)
{
  unsigned int v1; // ecx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx

  if ( a1 <= 9 )
  {
    if ( a1 == 9 )
    {
      return "RemoteCloseEvent";
    }
    if ( !a1 )
    {
      return "RimPnpEvent";
    }
    v1 = a1 - 1;
    if ( !v1 )
    {
      return "RimAsyncPnpWorkNotificationSemaphore";
    }
    v3 = v1 - 1;
    if ( !v3 )
    {
      return "RimReadCompletionEvent";
    }
    v8 = v3 - 1;
    if ( !v8 )
    {
      return "RimTimer";
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      return "PTPTimer";
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      return "PTPInertiaTimer";
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      return "DelayZonePalmRejectionTimer";
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      return "FlushDelayZonePalmRejectInputTimer";
    }
    if ( v12 == 1 )
    {
      return "RemoteOpenEvent";
    }
    return "UNKNOWN";
  }
  v4 = a1 - 10;
  if ( !v4 )
  {
    return "DirectStartStopReadEvent";
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return "TSLocalDeviceAttachedEvent";
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    return "PTPMarshalEvent";
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    return "MouseCursorUpdateEvent";
  }
  v13 = v7 - 1;
  if ( !v13 )
  {
    return "TouchSynthesizeEvent";
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    return "PTPInertiaHandleEvent";
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    if ( v15 == 1 )
    {
      return "PTPDeferredMouseInputTimer";
    }
    return "UNKNOWN";
  }
  return "RawMouseThrottlingTimer";
}
