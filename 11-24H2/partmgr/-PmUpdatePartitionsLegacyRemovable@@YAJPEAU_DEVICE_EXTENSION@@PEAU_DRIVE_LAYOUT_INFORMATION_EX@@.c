/*
 * XREFs of ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000B7CC
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x14000B1EC (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x140005834 (-PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z.c)
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1400058EC (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?IsContainer@SC_PART_ENTRY@@QEAAEXZ @ 0x140005DE0 (-IsContainer@SC_PART_ENTRY@@QEAAEXZ.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     memset @ 0x140012BC0 (memset.c)
 *     PmSendDeviceControl @ 0x140029614 (PmSendDeviceControl.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x14002B2F0 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 */

__int64 __fastcall PmUpdatePartitionsLegacyRemovable(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  DWORD PartitionCount; // r10d
  int v5; // r12d
  DWORD i; // edx
  __int64 v7; // rax
  __int64 v8; // rcx
  DWORD j; // r9d
  PARTITION_INFORMATION_EX *v10; // rdi
  SC_PART_ENTRY *v11; // rcx
  char v12; // al
  char *v13; // rbx
  unsigned int v14; // r14d
  KIRQL v15; // al
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  KIRQL v18; // al
  __int64 v19; // rdx
  KIRQL v20; // r13
  struct _PARTITION_EXTENSION *v21; // rbx
  __int64 v22; // rax
  int v23; // ebx
  struct _PARTITION_EXTENSION *v24; // rsi
  char v26; // [rsp+40h] [rbp-89h]
  struct _PARTITION_EXTENSION *v27; // [rsp+48h] [rbp-81h] BYREF
  _QWORD v28[18]; // [rsp+50h] [rbp-79h] BYREF

  v26 = 0;
  memset(v28, 0, sizeof(v28));
  PartitionCount = a2->PartitionCount;
  v5 = 0;
  v27 = 0LL;
  for ( i = 0; i < PartitionCount; PartitionCount = a2->PartitionCount )
  {
    v7 = i++;
    v8 = v7;
    a2->PartitionEntry[v8].PartitionNumber = 0;
    a2->PartitionEntry[v8].PartitionStyle = a2->PartitionStyle;
  }
  for ( j = 0; j < PartitionCount; ++j )
  {
    v10 = &a2->PartitionEntry[j];
    if ( !SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)v10) && !SC_PART_ENTRY::IsContainer(v11) )
    {
      v12 = 1;
      goto LABEL_10;
    }
  }
  v10 = (PARTITION_INFORMATION_EX *)v28;
  LODWORD(v28[0]) = a2->PartitionStyle;
  v12 = 0;
LABEL_10:
  v13 = (char *)a1 + 896;
  v14 = v12 != 0 ? j : 0;
  if ( *(char **)v13 == v13 )
  {
    v10->PartitionNumber = 1;
    v5 = PmCreatePartition(a1, a2, v14, v10, &v27);
    if ( v5 >= 0 )
    {
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
      v16 = *(_QWORD *)v13;
      v17 = (_QWORD *)((char *)v27 + 144);
      if ( *(char **)(*(_QWORD *)v13 + 8LL) != v13 )
        __fastfail(3u);
      *v17 = v16;
      v17[1] = v13;
      *(_QWORD *)(v16 + 8) = v17;
      *(_QWORD *)v13 = v17;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v15);
    }
    else
    {
      v10->PartitionNumber = 0;
    }
  }
  else
  {
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    v19 = *(_QWORD *)v13;
    v20 = v18;
    v27 = (struct _PARTITION_EXTENSION *)(*(_QWORD *)v13 - 144LL);
    v21 = v27;
    *((_DWORD *)v27 + 10) = *(_DWORD *)(v19 - 104) & 0xFFFFFFFB;
    v10->PartitionNumber = *((_DWORD *)v21 + 48);
    if ( v10->StartingOffset.QuadPart != *((_QWORD *)v21 + 22) || v10->PartitionLength.QuadPart != *((_QWORD *)v21 + 23) )
    {
      v22 = *((_QWORD *)v21 + 1);
      v26 = 1;
      v21 = v27;
      *(_DWORD *)(*((_QWORD *)v27 + 1) + 48LL) = *(_DWORD *)(v22 + 48) | 2;
    }
    *((_DWORD *)v21 + 40) = v14;
    v23 = *((_DWORD *)v21 + 10);
    v24 = v27;
    *((_DWORD *)v27 + 10) = v23 | PmVerifyPropertyChange(v10, (struct _PARTITION_INFORMATION_EX *)((char *)v27 + 168));
    *(_OWORD *)((char *)v24 + 168) = *(_OWORD *)&v10->PartitionStyle;
    *(_OWORD *)((char *)v24 + 184) = *(_OWORD *)&v10->PartitionLength.LowPart;
    *(_OWORD *)((char *)v24 + 200) = *(_OWORD *)&v10->Mbr.PartitionType;
    *(GUID *)((char *)v24 + 216) = v10->Gpt.PartitionId;
    *(_OWORD *)((char *)v24 + 232) = *(_OWORD *)&v10->Gpt.Attributes;
    *(_OWORD *)((char *)v24 + 248) = *(_OWORD *)&v10->Gpt.Name[4];
    *(_OWORD *)((char *)v24 + 264) = *(_OWORD *)&v10->Gpt.Name[12];
    *(_OWORD *)((char *)v24 + 280) = *(_OWORD *)&v10->Gpt.Name[20];
    *(_OWORD *)((char *)v24 + 296) = *(_OWORD *)&v10->Gpt.Name[28];
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v20);
    if ( v26 )
      PmSendDeviceControl(*(PDEVICE_OBJECT *)(*((_QWORD *)v24 + 3) + 16LL), 0x70407u, 0LL, 0, 0LL, 0, 0);
  }
  return (unsigned int)v5;
}
