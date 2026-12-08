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
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v6; // r8
  int v7; // eax
  int v8; // esi
  int v9; // r8d
  struct _GUID *v10; // rdx
  struct RawInputManagerObject *v11; // rcx

  if ( (*(_DWORD *)a2[10].Data4 & 0x2000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1078);
  }
  if ( *((_QWORD *)a1 + 4) != PsGetCurrentProcess(a1, a2, v2, v3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1079);
  }
  v7 = *(_DWORD *)a2[10].Data4;
  v8 = 0;
  if ( (v7 & 1) != 0 )
  {
    v8 = rimOnPnpArrived(a1, (struct RIMDEV *)a2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    if ( v8 >= 0 )
    {
      v9 = 2;
      v10 = a2;
      v11 = a1;
      if ( (*(_DWORD *)a2[10].Data4 & 0x40) != 0 )
      {
        rimDoRimDevChange((__int64)a1, (__int64)a2, 2LL);
        return (unsigned int)v8;
      }
LABEL_17:
      rimQueueRimDevChangeAsyncWorkItem(v11, (__int64)v10, v9);
    }
  }
  else
  {
    if ( (v7 & 2) != 0 )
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
      v8 = rimOnPnpRemoveComplete((__int64)a1, (__int64)a2, v6);
      if ( v8 >= 0 )
      {
        v10 = a2;
        v11 = a1;
        if ( (*(_DWORD *)a2[10].Data4 & 0x40) == 0 )
        {
          v9 = 3;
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
  return (unsigned int)v8;
}
