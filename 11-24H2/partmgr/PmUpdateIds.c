/*
 * XREFs of PmUpdateIds @ 0x14002413C
 * Callers:
 *     PmIoctlSetDiskAttributes @ 0x140020EA0 (PmIoctlSetDiskAttributes.c)
 *     PmValidateIds @ 0x140024244 (PmValidateIds.c)
 * Callees:
 *     PmGetSnapshotData @ 0x140004BCC (PmGetSnapshotData.c)
 *     PmSetSnapshotData @ 0x14000CDB4 (PmSetSnapshotData.c)
 *     PmWritePartitionTable @ 0x14001FAA4 (PmWritePartitionTable.c)
 *     ?PmUpdateIdsGpt@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x140023E88 (-PmUpdateIdsGpt@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     ?PmUpdateIdsMbr@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x14002400C (-PmUpdateIdsMbr@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 */

__int64 __fastcall PmUpdateIds(__int64 a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  char v4; // bp
  __int64 v5; // r15
  int SnapshotData; // eax
  UCHAR *v7; // rbx
  int v8; // esi
  unsigned int v10; // [rsp+70h] [rbp+18h] BYREF
  PVOID P; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0;
  P = 0LL;
  v4 = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  SnapshotData = PmGetSnapshotData((KSPIN_LOCK *)a1, a2, &P, &v10);
  v7 = (UCHAR *)P;
  v8 = SnapshotData;
  if ( SnapshotData >= 0 )
  {
    if ( *((_DWORD *)P + 5) == 1 )
    {
      *((_DWORD *)P + 5) = 2;
      v4 = 1;
    }
    KeWaitForSingleObject((PVOID)(v5 + 104), Executive, 0, 0, 0LL);
    if ( a2->PartitionStyle )
    {
      if ( a2->PartitionStyle == 1 )
        PmUpdateIdsGpt(a2, v4);
    }
    else
    {
      PmUpdateIdsMbr(a2);
    }
    KeReleaseMutex((PRKMUTEX)(v5 + 104), 0);
    v8 = PmWritePartitionTable(*(_QWORD *)(a1 + 8), (struct SC_DISK_LAYOUT *)a2);
    if ( v8 >= 0 && v4 )
      v8 = PmSetSnapshotData((struct _DEVICE_EXTENSION *)a1, a2, v7, v10);
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return (unsigned int)v8;
}
