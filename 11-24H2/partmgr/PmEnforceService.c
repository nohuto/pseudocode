/*
 * XREFs of PmEnforceService @ 0x14000BCF8
 * Callers:
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140009AB4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     ?PmCheckCriticalPartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z @ 0x14002309C (-PmCheckCriticalPartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall PmEnforceService(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_BYTE *)(*((_QWORD *)PmControlObject + 8) + 170LL) )
    return (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) & 0x40001) == 0;
  return result;
}
