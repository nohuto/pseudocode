/*
 * XREFs of ?DpiBrightnessStopDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     DpiFdoStopAdapter
 * Callees:
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 *     memset
 */

__int64 __fastcall DpiBrightnessStopDevice(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rbx
  int v3; // r14d
  __int16 v4; // cx
  void (__fastcall *v5)(_QWORD); // rax
  __int64 v6; // r8

  DeviceExtension = (char *)a1->DeviceExtension;
  if ( *((_WORD *)DeviceExtension + 2408) )
  {
    KeWaitForSingleObject(DeviceExtension + 4544, Executive, 0, 0, 0LL);
    v3 = DpiAcquireCoreSyncAccessSafe((__int64)a1, 1);
    if ( v3 >= 0 || !DeviceExtension[1161] )
    {
      v4 = *((_WORD *)DeviceExtension + 2409);
      if ( v4 == 2 || v4 == 3 )
      {
        v5 = (void (__fastcall *)(_QWORD))*((_QWORD *)DeviceExtension + 605);
        if ( v5 )
        {
          v5(*((_QWORD *)DeviceExtension + 603));
        }
      }
    }
    memset(DeviceExtension + 4816, 0, 0x58uLL);
    if ( v3 >= 0 )
    {
      DpiReleaseCoreSyncAccessSafe((__int64)a1, 1, v6);
    }
    KeReleaseMutex((PRKMUTEX)(DeviceExtension + 4544), 0);
  }
  return 0LL;
}
