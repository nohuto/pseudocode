/*
 * XREFs of ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x14000B1EC
 * Callers:
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 * Callees:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000AC04 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000B434 (-PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000B7CC (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     PmSetLegacyRemovableFlag @ 0x14000C2C4 (PmSetLegacyRemovableFlag.c)
 *     PmQueueNotificationWorkItem @ 0x14000F8C0 (PmQueueNotificationWorkItem.c)
 *     PmUpdateAttributes @ 0x14001F6A8 (PmUpdateAttributes.c)
 *     PmValidateIds @ 0x140024244 (PmValidateIds.c)
 *     PmLayoutHasIds @ 0x14002B1A8 (PmLayoutHasIds.c)
 */

__int64 __fastcall PmUpdateLayoutEx(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int v4; // esi
  int updated; // eax
  KIRQL v6; // bl

  PmSetLegacyRemovableFlag();
  if ( (*((_DWORD *)a1 + 128) & 0x800) != 0 )
  {
    updated = PmUpdatePartitionsLegacyRemovable(a1, a2);
  }
  else
  {
    if ( (unsigned __int8)PmLayoutHasIds(a2) )
    {
      v4 = PmUpdateAttributes(a1, a2);
      if ( v4 < 0 )
        return (unsigned int)v4;
      v4 = PmValidateIds(a1, a2);
      if ( v4 < 0 )
        return (unsigned int)v4;
    }
    updated = PmUpdatePartitions(a1, a2);
  }
  v4 = updated;
  if ( updated >= 0 )
  {
    v4 = PmAssociatePartitions((KSPIN_LOCK *)a1, a2);
    if ( v4 >= 0 )
    {
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
      PmQueueNotificationWorkItem(a1, "PmUpdateLayoutEx");
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v6);
    }
  }
  return (unsigned int)v4;
}
