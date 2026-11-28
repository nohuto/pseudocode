/*
 * XREFs of PmWritePartitionTable @ 0x14001FAA4
 * Callers:
 *     PmGrowPartition @ 0x14000BD2C (PmGrowPartition.c)
 *     PmSetSnapshotData @ 0x14000CDB4 (PmSetSnapshotData.c)
 *     PmSetDriveLayoutEx @ 0x140023410 (PmSetDriveLayoutEx.c)
 *     PmUpdateIds @ 0x14002413C (PmUpdateIds.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140024380 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x1400050F0 (--0SC_DISK@@QEAA@XZ.c)
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x140010768 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x14002A678 (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x14002B164 (--1PM_DISK@@UEAA@XZ.c)
 */

__int64 __fastcall PmWritePartitionTable(__int64 a1, struct SC_DISK_LAYOUT *a2)
{
  _DEVICE_OBJECT *v3; // r9
  bool v4; // cf
  int v5; // ebx
  _QWORD v7[52]; // [rsp+20h] [rbp-1B8h] BYREF

  SC_DISK::SC_DISK((SC_DISK *)v7);
  v7[49] = 0LL;
  v7[50] = 0LL;
  v4 = *(_DWORD *)a2 < 2u;
  v7[0] = &PM_DISK::`vftable';
  if ( v4 )
  {
    v5 = PM_DISK::Initialize((PM_DISK *)v7, v3, 1u);
    if ( v5 >= 0 )
      v5 = SC_DISK::WritePartitionTable((SC_DISK *)v7, a2);
  }
  else
  {
    v5 = -1073741637;
  }
  PM_DISK::~PM_DISK((PM_DISK *)v7);
  return (unsigned int)v5;
}
