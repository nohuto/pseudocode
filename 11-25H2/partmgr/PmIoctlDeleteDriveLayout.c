/*
 * XREFs of PmIoctlDeleteDriveLayout @ 0x14002042C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmCreateDisk @ 0x1400233B4 (PmCreateDisk.c)
 */

__int64 __fastcall PmIoctlDeleteDriveLayout(__int64 a1)
{
  struct _KMUTANT *v1; // rbx
  int Disk; // eax
  struct _KMUTANT *v3; // rcx

  v1 = *(struct _KMUTANT **)(a1 + 64);
  KeWaitForSingleObject(&v1[1], Executive, 0, 0, 0LL);
  Disk = PmCreateDisk(v1, 0LL);
  v3 = v1 + 1;
  LODWORD(v1) = Disk;
  KeReleaseMutex(v3, 0);
  return (unsigned int)v1;
}
