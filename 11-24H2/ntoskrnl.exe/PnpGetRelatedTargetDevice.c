/*
 * XREFs of PnpGetRelatedTargetDevice
 * Callers:
 *     FsRtlNotifyVolumeEventEx
 *     IoGetRelatedTargetDevice
 *     IoRegisterPlugPlayNotification
 *     NtGetDevicePowerState
 *     PiUEventGetDeviceInstanceIdFromUserHandle
 *     PiUEventGetDmObjectFromUserHandle
 *     RawMountVolume
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     IoGetRelatedDeviceObject
 *     IopSynchronousCall
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     KeRevertToUserGroupAffinityThread
 *     memset_0
 *     PnpSetDeviceAffinityThread
 */

__int64 __fastcall PnpGetRelatedTargetDevice(PFILE_OBJECT FileObject, _QWORD *a2)
{
  KIRQL v4; // bl
  struct _DEVICE_OBJECT *RelatedDeviceObject; // rdi
  int v6; // ebx
  int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rcx
  PVOID P; // [rsp+30h] [rbp-29h] BYREF
  __int16 v12; // [rsp+38h] [rbp-21h] BYREF
  int v13; // [rsp+40h] [rbp-19h]
  struct _DEVICE_OBJECT *v14; // [rsp+60h] [rbp+7h]
  PFILE_OBJECT v15; // [rsp+68h] [rbp+Fh]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+80h] [rbp+27h] BYREF

  P = 0LL;
  *a2 = 0LL;
  v4 = KeAcquireQueuedSpinLock(0xAuLL);
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  KeReleaseQueuedSpinLock(0xAuLL, v4);
  if ( RelatedDeviceObject )
  {
    memset_0(&v12, 0, 0x48uLL);
    v12 = 1819;
    v13 = 4;
    v14 = RelatedDeviceObject;
    PreviousAffinity = 0LL;
    v15 = FileObject;
    v6 = PnpSetDeviceAffinityThread(RelatedDeviceObject, &PreviousAffinity);
    v7 = IopSynchronousCall(RelatedDeviceObject, (__int64)&v12, STATUS_NOT_SUPPORTED, 0LL, &P);
    if ( v6 )
    {
      KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    }
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
    if ( P )
    {
      v8 = *(_DWORD *)P == 1 ? *((_QWORD *)P + 1) : 0LL;
      ExFreePoolWithTag(P, 0);
      if ( v8 )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(v8 + 312) + 40LL);
        if ( v9 )
        {
          *a2 = v9;
          return (unsigned int)v7;
        }
      }
    }
  }
  return 3221225486LL;
}
