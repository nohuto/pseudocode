/*
 * XREFs of ?PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x14000CA68
 * Callers:
 *     PmValidateIds @ 0x140024244 (PmValidateIds.c)
 * Callees:
 *     PmRemoveIds @ 0x14000CB70 (PmRemoveIds.c)
 *     ?PmCheckIdsMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x1400237DC (-PmCheckIdsMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLI.c)
 *     ?PmCheckIdsGpt@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x14002A798 (-PmCheckIdsGpt@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLI.c)
 */

__int64 __fastcall PmCheckIds(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        unsigned __int8 *a3,
        enum _DISK_OFFLINE_REASON *a4)
{
  PDEVICE_OBJECT v4; // rax
  unsigned int v5; // esi
  __int64 v9; // rbp
  int v11; // eax
  KIRQL v12; // al

  v4 = PmControlObject;
  v5 = 0;
  *(_DWORD *)a4 = 0;
  *a3 = 0;
  v9 = *((_QWORD *)v4 + 8);
  KeWaitForSingleObject((PVOID)(v9 + 104), Executive, 0, 0, 0LL);
  PmRemoveIds(a1);
  if ( (*((_QWORD *)a1 + 66) & 1) != 0 )
    goto LABEL_9;
  if ( !a2->PartitionStyle )
  {
    v11 = PmCheckIdsMbr(a1, a2, a3, a4);
LABEL_6:
    v5 = v11;
    if ( v11 < 0 )
      goto LABEL_9;
    goto LABEL_7;
  }
  if ( a2->PartitionStyle == 1 )
  {
    v11 = PmCheckIdsGpt(a1, a2, a3, a4);
    goto LABEL_6;
  }
LABEL_7:
  if ( *(_DWORD *)a4 == 4 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    *((_DWORD *)a1 + 128) |= 0x4000u;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v12);
  }
LABEL_9:
  KeReleaseMutex((PRKMUTEX)(v9 + 104), 0);
  return v5;
}
