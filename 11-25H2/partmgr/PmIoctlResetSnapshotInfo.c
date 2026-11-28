/*
 * XREFs of PmIoctlResetSnapshotInfo @ 0x140020D0C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     memset @ 0x140012BC0 (memset.c)
 *     PmSetSnapshotInfo @ 0x140024ADC (PmSetSnapshotInfo.c)
 */

__int64 __fastcall PmIoctlResetSnapshotInfo(__int64 a1)
{
  struct _KMUTANT *v1; // rbx
  int v2; // eax
  struct _KMUTANT *v3; // rcx
  _BYTE v5[88]; // [rsp+30h] [rbp-58h] BYREF

  v1 = *(struct _KMUTANT **)(a1 + 64);
  memset(v5, 0, 0x50uLL);
  KeWaitForSingleObject(&v1[1], Executive, 0, 0, 0LL);
  v2 = PmSetSnapshotInfo(v1, v5);
  v3 = v1 + 1;
  LODWORD(v1) = v2;
  KeReleaseMutex(v3, 0);
  return (unsigned int)v1;
}
