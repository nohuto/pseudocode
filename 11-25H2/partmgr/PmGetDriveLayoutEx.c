/*
 * XREFs of PmGetDriveLayoutEx @ 0x140004EEC
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140009AB4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     PmGrowPartition @ 0x14000BD2C (PmGrowPartition.c)
 *     PartitionIoctlGetPartitionInfo @ 0x14001FCA4 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlManageBypassIo @ 0x14001FDCC (PartitionIoctlManageBypassIo.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x140020010 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x140020194 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x140020258 (PartitionIoctlSetPartitionInfoEx.c)
 *     PmIoctlGrowPartition @ 0x140020AA4 (PmIoctlGrowPartition.c)
 *     PmIoctlQueryDiskSignature @ 0x140020C4C (PmIoctlQueryDiskSignature.c)
 *     PmIoctlSetDiskAttributes @ 0x140020EA0 (PmIoctlSetDiskAttributes.c)
 *     PmIoctlUpdateDriveSize @ 0x140021374 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1400213FC (PmIoctlUpdateProperties.c)
 *     PmCreateDisk @ 0x1400233B4 (PmCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x140023410 (PmSetDriveLayoutEx.c)
 *     PmSetPartitionInformationEx @ 0x1400234A8 (PmSetPartitionInformationEx.c)
 *     PmSetSystemCriticalFlag @ 0x140023538 (PmSetSystemCriticalFlag.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140024380 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmGetSnapshotInfo @ 0x14002490C (PmGetSnapshotInfo.c)
 *     PmSetSnapshotInfo @ 0x140024ADC (PmSetSnapshotInfo.c)
 *     PmCollectTelemetry @ 0x14002525C (PmCollectTelemetry.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x140028440 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayoutEx @ 0x140028940 (PmIoctlGetDriveLayoutEx.c)
 *     PmIoctlGetDriveGeometryEx @ 0x140028E80 (PmIoctlGetDriveGeometryEx.c)
 *     PartitionIoctlGetLengthInfo @ 0x140029120 (PartitionIoctlGetLengthInfo.c)
 *     PmIoctlGetPartitionInfoEx @ 0x140029D9C (PmIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x14002A448 (PartitionIoctlGetPartitionAttributes.c)
 *     PmIoctlGetDriveLayout @ 0x14002AA68 (PmIoctlGetDriveLayout.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1400058EC (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x14000B1EC (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     PmEnforceService @ 0x14000BCF8 (PmEnforceService.c)
 *     ?IsRecognized@SC_PART_ENTRY@@QEAAEXZ @ 0x1400103E0 (-IsRecognized@SC_PART_ENTRY@@QEAAEXZ.c)
 *     memmove @ 0x1400128C0 (memmove.c)
 *     PmSetDeviceParameterBinary @ 0x140029990 (PmSetDeviceParameterBinary.c)
 *     PmReadPartitionTable @ 0x14002A2FC (PmReadPartitionTable.c)
 */

__int64 __fastcall PmGetDriveLayoutEx(struct _DEVICE_EXTENSION *a1, _QWORD *a2)
{
  unsigned __int64 v2; // r12
  signed int PartitionTable; // edi
  KSPIN_LOCK *v5; // r15
  KIRQL v6; // bl
  KIRQL v7; // dl
  struct _DRIVE_LAYOUT_INFORMATION_EX *v8; // rax
  int v9; // r13d
  __int64 v10; // r14
  bool v11; // r13
  struct _DRIVE_LAYOUT_INFORMATION_EX *v12; // rbx
  KIRQL v13; // r12
  struct _DRIVE_LAYOUT_INFORMATION_EX *Pool2; // rax
  KIRQL v16; // al
  KIRQL v17; // bl
  __int64 v18; // r10
  char v19; // r12
  __int64 v20; // r9
  int v21; // r10d
  __int64 v22; // r9
  __int64 v23; // r11
  char v24; // al
  bool v25; // zf
  KIRQL v26; // al
  unsigned int v27; // ecx
  unsigned __int64 v28; // rax
  unsigned int v29; // eax
  unsigned int v30; // r13d
  void *v31; // rax
  void *v32; // r12
  char v33; // [rsp+20h] [rbp-28h]
  struct _DRIVE_LAYOUT_INFORMATION_EX *Src; // [rsp+28h] [rbp-20h]
  unsigned __int64 QpcTimeStamp[3]; // [rsp+30h] [rbp-18h] BYREF
  char v36; // [rsp+90h] [rbp+48h]
  unsigned __int64 v37; // [rsp+98h] [rbp+50h] BYREF
  unsigned __int8 v38; // [rsp+A0h] [rbp+58h]

  v37 = (unsigned __int64)a2;
  v2 = (unsigned __int64)a2;
  v36 = 0;
  v38 = 0;
  PartitionTable = 0;
  if ( a2 )
    *a2 = 0LL;
  v5 = (KSPIN_LOCK *)((char *)a1 + 112);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  if ( *((int *)a1 + 278) < 0 )
  {
    QpcTimeStamp[0] = 0LL;
    if ( KeQueryUnbiasedInterruptTimePrecise(QpcTimeStamp) - *((_QWORD *)a1 + 140) < 0x11E1A300 )
      PartitionTable = *((_DWORD *)a1 + 278);
  }
  KeReleaseSpinLock(v5, v6);
  if ( PartitionTable < 0 )
    return (unsigned int)PartitionTable;
  v7 = KeAcquireSpinLockRaiseToDpc(v5);
  v8 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)*((_QWORD *)a1 + 138);
  *((_QWORD *)a1 + 138) = 0LL;
  v9 = *((_DWORD *)a1 + 128);
  Src = v8;
  *((_DWORD *)a1 + 128) = v9 & 0xFFFF7FFF;
  KeReleaseSpinLock(v5, v7);
  v10 = 1LL;
  v11 = (v9 & 0x8000) != 0;
  v33 = v11;
  if ( Src )
    goto LABEL_6;
  v11 = 0;
  v33 = 0;
  PartitionTable = PmReadPartitionTable(*((PDEVICE_OBJECT *)a1 + 1));
  if ( PartitionTable >= 0 )
  {
    v12 = 0LL;
  }
  else
  {
    if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 1) == 0 )
    {
      v16 = KeAcquireSpinLockRaiseToDpc(v5);
      v37 = 0LL;
      v17 = v16;
      *((_DWORD *)a1 + 278) = PartitionTable;
      *((_QWORD *)a1 + 140) = KeQueryUnbiasedInterruptTimePrecise(&v37);
      KeReleaseSpinLock(v5, v17);
      v12 = 0LL;
      goto LABEL_14;
    }
    Pool2 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePool2(64LL, 192LL, 1414557008LL);
    Src = Pool2;
    v12 = Pool2;
    if ( !Pool2 )
      goto LABEL_25;
    Pool2->PartitionStyle = 0;
    Pool2->PartitionCount = 1;
    Pool2->PartitionEntry[0].PartitionStyle = PARTITION_STYLE_MBR;
    PartitionTable = 0;
    v38 = 1;
  }
  PmSetDeviceParameterBinary(a1, L"PartitionTableCache", v12, 144 * v12->PartitionCount + 48);
  if ( !(unsigned __int8)PmEnforceService(a1) )
    goto LABEL_6;
  if ( v12->PartitionStyle != 1 )
    goto LABEL_6;
  v18 = 0LL;
  if ( !v12->PartitionCount )
    goto LABEL_6;
  v19 = 0;
  do
  {
    if ( !SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)&v12->PartitionEntry[v18]) )
    {
      if ( *(_DWORD *)(v20 + 48) != 1 )
        goto LABEL_36;
      if ( SC_PART_ENTRY::IsRecognized((SC_PART_ENTRY *)(v20 + 48)) )
      {
        if ( (v23 & 0x200000000000000LL) == 0 )
          goto LABEL_36;
      }
      else if ( (v23 & 1) == 0 )
      {
LABEL_36:
        v24 = 1;
        v36 = 1;
        goto LABEL_40;
      }
      *(_BYTE *)(v22 + 77) = 1;
      v19 = 1;
    }
    v24 = v36;
LABEL_40:
    v18 = (unsigned int)(v21 + 1);
  }
  while ( (unsigned int)v18 < v12->PartitionCount );
  v25 = v19 == 0;
  v2 = v37;
  if ( !v25 && !v24 )
  {
    v26 = KeAcquireSpinLockRaiseToDpc(v5);
    *((_DWORD *)a1 + 128) |= 0x2000u;
    KeReleaseSpinLock(v5, v26);
  }
LABEL_6:
  v12 = Src;
  if ( (*((_DWORD *)a1 + 128) & 1) != 0 && !v11 )
  {
    PartitionTable = PmUpdateLayoutEx(a1, Src, v38);
    if ( PartitionTable >= 0 )
    {
      v11 = 1;
      v33 = 1;
      goto LABEL_8;
    }
    goto LABEL_14;
  }
LABEL_8:
  if ( !v2 )
    goto LABEL_9;
  v27 = -1;
  v28 = 144LL * Src->PartitionCount;
  if ( v28 > 0xFFFFFFFF )
  {
    PartitionTable = -1073741675;
    goto LABEL_14;
  }
  v29 = v28 + 48;
  if ( v29 >= 0x30 )
    v27 = v29;
  PartitionTable = v29 < 0x30 ? 0xC0000095 : 0;
  if ( v29 >= 0x30 )
  {
    v30 = v27;
    v31 = (void *)ExAllocatePool2(66LL, v27, 1414557008LL);
    v32 = v31;
    if ( v31 )
    {
      memmove(v31, Src, v30);
      v11 = v33;
      *(_QWORD *)v37 = v32;
LABEL_9:
      v13 = KeAcquireSpinLockRaiseToDpc(v5);
      if ( !Src->PartitionCount )
        v10 = 0LL;
      memmove((char *)a1 + 912, Src, 144 * v10 + 48);
      *((_QWORD *)a1 + 138) = Src;
      v12 = 0LL;
      if ( v11 )
      {
        v12 = 0LL;
        *((_DWORD *)a1 + 128) |= 0x8000u;
      }
      *((_QWORD *)a1 + 140) = 0LL;
      *((_DWORD *)a1 + 278) = PartitionTable;
      KeReleaseSpinLock(v5, v13);
      goto LABEL_14;
    }
LABEL_25:
    PartitionTable = -1073741670;
  }
LABEL_14:
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  return (unsigned int)PartitionTable;
}
