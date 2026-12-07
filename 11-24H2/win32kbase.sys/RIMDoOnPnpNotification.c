/*
 * XREFs of RIMDoOnPnpNotification
 * Callers:
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDeviceNotifyAsyncWorkItem
 *     RIMDiscoverSpecificDevice
 *     RIMOnPnpNotification
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDoRimDevChange
 *     RIMFreeDev
 *     rimOnPnpArrived
 *     rimOnPnpQueryRemove
 *     rimOnPnpRemoveCancelled
 *     rimOnPnpRemoveComplete
 *     rimOnPnpRemoveCompleteInUserCrit
 *     rimQueueRimDevChangeAsyncWorkItem
 */

__int64 __fastcall RIMDoOnPnpNotification(struct RawInputManagerObject *a1, struct _GUID *a2)
{
  __int64 v4; // r8
  int v5; // eax
  int v6; // esi
  int v7; // r8d
  struct RIMDEV *v8; // rdx
  struct RawInputManagerObject *v9; // rcx

  if ( (*(_DWORD *)a2[10].Data4 & 0x2000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1078);
  }
  if ( *((_QWORD *)a1 + 4) != PsGetCurrentProcess() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1079);
  }
  v5 = *(_DWORD *)a2[10].Data4;
  v6 = 0;
  if ( (v5 & 1) != 0 )
  {
    v6 = rimOnPnpArrived(a1, (struct RIMDEV *)a2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    if ( v6 >= 0 )
    {
      v7 = 2;
      v8 = (struct RIMDEV *)a2;
      v9 = a1;
      if ( (*(_DWORD *)a2[10].Data4 & 0x40) != 0 )
      {
        rimDoRimDevChange((__int64)a1, (__int64)a2, 2LL);
        return (unsigned int)v6;
      }
LABEL_17:
      rimQueueRimDevChangeAsyncWorkItem(v9, (__int64)v8, v7);
    }
  }
  else
  {
    if ( (v5 & 2) != 0 )
    {
      rimOnPnpQueryRemove((__int64)a1, (__int64)a2);
      rimQueueRimDevChangeAsyncWorkItem(a1, (__int64)a2, 6);
    }
    if ( (*(_DWORD *)a2[10].Data4 & 4) != 0 )
    {
      rimOnPnpRemoveCancelled((__int64)a1, (__int64)a2);
      *(_DWORD *)a2[10].Data4 |= 1u;
      rimOnPnpArrived(a1, (struct RIMDEV *)a2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    }
    if ( (*(_DWORD *)a2[10].Data4 & 8) != 0 )
    {
      v6 = rimOnPnpRemoveComplete((__int64)a1, (__int64)a2, v4);
      if ( v6 >= 0 )
      {
        v8 = (struct RIMDEV *)a2;
        v9 = a1;
        if ( (*(_DWORD *)a2[10].Data4 & 0x40) == 0 )
        {
          v7 = 3;
          goto LABEL_17;
        }
        if ( (unsigned int)rimOnPnpRemoveCompleteInUserCrit(a1, (__int64)a2) )
        {
          rimDoRimDevChange((__int64)a1, (__int64)a2, 3LL);
          RIMFreeDev(a1, a2);
        }
      }
    }
  }
  return (unsigned int)v6;
}
