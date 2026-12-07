/*
 * XREFs of RimDeviceTypeToRimInputType
 * Callers:
 *     RIMAllocateHidDesc
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDeviceNotifyAsyncWorkItem
 *     RIMDeviceNotifyUsingAsyncInputWork
 *     RIMDirectStartStopDeviceRead
 *     rimDoRimDevChangeCallback
 *     RIMFillDeviceHealthInfo
 *     rimFindPausedDeviceAndCompleteRead
 *     RIMHandleTTMDeviceArrival
 *     RIMIsWakeCapableDevice
 *     rimOnPnpArrived
 *     RIMOnPnpNotification
 *     RIMOpenDevWorker
 *     rimProcessAnyQueuedCompleteFrames
 *     RIMRegisterForDeviceChangeNotifications
 * Callees:
 *     <none>
 */

__int64 __fastcall RimDeviceTypeToRimInputType(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  int v5; // ecx

  if ( !a2 )
  {
    return 1LL;
  }
  v2 = a2 - 1;
  if ( !v2 )
  {
    return 2LL;
  }
  v3 = v2 - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      return (*(_DWORD *)(a1 + 168) & 0x1000) != 0 ? 8 : 16;
    }
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x80u) == 0 )
    {
      return *(_DWORD *)(a1 + 48) != 3 ? 0x20 : 0;
    }
    v5 = *(_DWORD *)(*(_QWORD *)(a1 + 480) + 24LL);
    if ( v5 == 7 )
    {
      return 8LL;
    }
    if ( (unsigned int)(v5 - 5) <= 1 )
    {
      return 4LL;
    }
    if ( (unsigned int)(v5 - 1) <= 3 )
    {
      return 16LL;
    }
  }
  return 0LL;
}
