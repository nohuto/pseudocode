/*
 * XREFs of DpiFdoHandleSurpriseRemoval
 * Callers:
 *     <none>
 * Callees:
 *     DpiCheckForOutstandingD3Requests
 *     DpiDxgkDdiNotifySurpriseRemoval
 *     DpiEnableD3Requests
 *     DpiFdoHandleStopDevice
 *     DpiFdoIsDevicePresent
 *     DpiFdoIsPostDevice
 */

NTSTATUS __fastcall DpiFdoHandleSurpriseRemoval(struct _DEVICE_OBJECT *a1, _IRP *a2)
{
  PVOID DeviceExtension; // rdi
  NTSTATUS IsDevicePresent; // r14d
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rcx
  bool IsPostDevice; // al
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  int v13; // eax
  bool v14; // zf
  char v16; // [rsp+60h] [rbp+8h] BYREF

  DeviceExtension = a1->DeviceExtension;
  IsDevicePresent = 0;
  *((_BYTE *)DeviceExtension + 1162) = 1;
  KeEnterCriticalRegion();
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
  }
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
  v6 = *((_DWORD *)DeviceExtension + 59);
  if ( v6 != 6 )
  {
    v7 = 0LL;
    if ( !*((_DWORD *)DeviceExtension + 126) || *((_BYTE *)DeviceExtension + 508) )
    {
      if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
      {
        v7 = (__int64)DeviceExtension;
      }
    }
    else
    {
      v8 = *((_QWORD *)DeviceExtension + 354);
      if ( v8 )
      {
        v7 = *(_QWORD *)(v8 + 64);
      }
    }
    if ( !*((_BYTE *)DeviceExtension + 232)
      && (v6 == 2 || *((_DWORD *)DeviceExtension + 60) == 2 && ((v6 - 3) & 0xFFFFFFFD) == 0) )
    {
      v16 = 0;
      IsDevicePresent = DpiFdoIsDevicePresent((__int64)DeviceExtension, &v16);
      if ( IsDevicePresent < 0
        || !v16
        && (*((_BYTE *)DeviceExtension + 1160) = 1, v7)
        && (IsDevicePresent = DpiDxgkDdiNotifySurpriseRemoval(
                                *((_QWORD *)DeviceExtension + 5),
                                *((_QWORD *)DeviceExtension + 6),
                                v7,
                                1),
            IsDevicePresent < 0) )
      {
        *((_BYTE *)DeviceExtension + 1161) = 1;
        IsPostDevice = DpiFdoIsPostDevice((__int64)a1);
        WdLogSingleEntry5(0LL, 275LL, 25LL, 2LL - IsPostDevice, v11, v10);
        WdLogGlobalForLineNumber = 8387;
      }
    }
    if ( (PVOID)v7 == DeviceExtension )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 3928), 1u);
      *(_DWORD *)(v7 + 4LL * (*(_DWORD *)(v7 + 276) & 7) + 244) = *(_DWORD *)(v7 + 240);
      v12 = *(_DWORD *)(v7 + 236);
      ++*(_DWORD *)(v7 + 276);
      *(_DWORD *)(v7 + 240) = v12;
      *(_DWORD *)(v7 + 236) = 6;
      ExReleaseResourceLite((PERESOURCE)(v7 + 3928));
      KeLeaveCriticalRegion();
    }
    else
    {
      *((_DWORD *)DeviceExtension + (*((_DWORD *)DeviceExtension + 69) & 7) + 61) = *((_DWORD *)DeviceExtension + 60);
      v13 = *((_DWORD *)DeviceExtension + 59);
      ++*((_DWORD *)DeviceExtension + 69);
      *((_DWORD *)DeviceExtension + 60) = v13;
      *((_DWORD *)DeviceExtension + 59) = 6;
    }
  }
  WdLogSingleEntry1(4LL, (__int64)a1);
  v14 = *((_BYTE *)DeviceExtension + 484) == 0;
  WdLogGlobalForLineNumber = 8411;
  if ( !v14 )
  {
    DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
  }
  ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  KeLeaveCriticalRegion();
  if ( (unsigned int)(*((_DWORD *)DeviceExtension + 60) - 1) <= 1 )
  {
    DpiFdoHandleStopDevice(a1, a2);
  }
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Status = IsDevicePresent;
  return IofCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), a2);
}
