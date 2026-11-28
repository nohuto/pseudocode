/*
 * XREFs of PmGetSnapshotData @ 0x140004BCC
 * Callers:
 *     PmUpdateAttributes @ 0x14001F6A8 (PmUpdateAttributes.c)
 *     PmUpdateIds @ 0x14002413C (PmUpdateIds.c)
 *     PmGetSnapshotInfo @ 0x14002490C (PmGetSnapshotInfo.c)
 *     PmSetSnapshotInfo @ 0x140024ADC (PmSetSnapshotInfo.c)
 * Callees:
 *     memmove @ 0x1400128C0 (memmove.c)
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x140024608 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 *     PmLookupId @ 0x140024A48 (PmLookupId.c)
 *     PmSetDeviceParameterBinary @ 0x140029990 (PmSetDeviceParameterBinary.c)
 *     ?PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x140029EEC (-PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SN.c)
 *     ?PmInitializeSnapshotData@@YAXPEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x14002AA10 (-PmInitializeSnapshotData@@YAXPEAU_DISK_SNAPSHOT_DATA@@K@Z.c)
 */

__int64 __fastcall PmGetSnapshotData(
        KSPIN_LOCK *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        _QWORD *a3,
        unsigned int *a4)
{
  KSPIN_LOCK *v4; // r12
  unsigned int v6; // ebx
  _QWORD *v8; // r15
  KIRQL v10; // al
  unsigned int *v11; // rdi
  int SnapshotData; // eax
  unsigned int v13; // esi
  size_t v14; // rbp
  unsigned int v15; // esi
  void *Pool2; // rax
  void *v17; // rbp
  KIRQL v18; // al
  KSPIN_LOCK v20; // rcx
  unsigned int *v21; // rax
  unsigned int *v22; // r15
  PVOID P; // [rsp+20h] [rbp-48h] BYREF
  size_t Size; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v25; // [rsp+80h] [rbp+18h]

  v25 = a3;
  LODWORD(Size) = 0;
  v4 = a1 + 14;
  v6 = 0;
  *a3 = 0LL;
  *a4 = 0;
  v8 = a3;
  v10 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  v11 = (unsigned int *)a1[142];
  a1[142] = 0LL;
  P = v11;
  KeReleaseSpinLock(v4, v10);
  if ( v11 )
  {
LABEL_8:
    v15 = v11[3];
    Pool2 = (void *)ExAllocatePool2(66LL, v15, 1146318160LL);
    v17 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, v11, v15);
      *v8 = v17;
      *a4 = v15;
      v18 = KeAcquireSpinLockRaiseToDpc(v4);
      a1[142] = (KSPIN_LOCK)v11;
      KeReleaseSpinLock(v4, v18);
      return v6;
    }
    goto LABEL_16;
  }
  SnapshotData = PmReadSnapshotData(
                   (struct _DEVICE_EXTENSION *)a1,
                   a2,
                   (struct _DISK_SNAPSHOT_DATA **)&P,
                   (unsigned int *)&Size);
  v6 = SnapshotData;
  if ( SnapshotData == -1073741275 )
  {
    v13 = 112;
    v11 = (unsigned int *)ExAllocatePool2(66LL, 112LL, 1146318160LL);
    if ( !v11 )
      goto LABEL_16;
    v6 = 0;
  }
  else
  {
    v11 = (unsigned int *)P;
    if ( SnapshotData < 0 )
      goto LABEL_17;
    v13 = Size;
    if ( PmVerifySnapshotData((PUCHAR)P, Size, 1u) )
      goto LABEL_5;
  }
  PmInitializeSnapshotData((PUCHAR)v11, v13);
LABEL_5:
  if ( v11[5] == 1 )
  {
    v20 = a1[31];
    if ( !v20 )
    {
      v6 = -1073741275;
      goto LABEL_17;
    }
    if ( (unsigned __int8)PmLookupId(v20, (char *)v11 + v11[24], *((unsigned __int16 *)v11 + 50)) )
      v11[5] = 0;
  }
  v14 = v11[3];
  if ( v13 <= (unsigned int)v14 )
    goto LABEL_7;
  v13 = v11[3];
  v21 = (unsigned int *)ExAllocatePool2(66LL, v13, 1146318160LL);
  v22 = v21;
  if ( v21 )
  {
    memmove(v21, v11, v14);
    ExFreePoolWithTag(v11, 0);
    v11 = v22;
    v8 = v25;
LABEL_7:
    PmSetDeviceParameterBinary(a1, L"SnapshotDataCache", v11, v13);
    goto LABEL_8;
  }
LABEL_16:
  v6 = -1073741670;
LABEL_17:
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  return v6;
}
