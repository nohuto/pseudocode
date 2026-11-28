/*
 * XREFs of PmGetPartitionAttributesMbr @ 0x140005C8C
 * Callers:
 *     PmSetSnapshotData @ 0x14000CDB4 (PmSetSnapshotData.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x14002A448 (PartitionIoctlGetPartitionAttributes.c)
 * Callees:
 *     memset @ 0x140012BC0 (memset.c)
 *     PmSetDeviceParameterBinary @ 0x140029990 (PmSetDeviceParameterBinary.c)
 *     ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x14002A108 (-PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEA.c)
 */

__int64 __fastcall PmGetPartitionAttributesMbr(KSPIN_LOCK *a1, _QWORD *a2)
{
  KSPIN_LOCK *v2; // rbp
  unsigned int v4; // esi
  KIRQL v6; // al
  GUID *v7; // rbx
  int PartitionAttributesMbr; // eax
  __int64 v9; // rcx
  KIRQL v10; // al
  size_t Size; // [rsp+40h] [rbp+8h] BYREF
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(Size) = 0;
  v2 = a1 + 14;
  v4 = 0;
  *a2 = 0LL;
  v6 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  v7 = (GUID *)a1[141];
  a1[141] = 0LL;
  P = v7;
  KeReleaseSpinLock(v2, v6);
  if ( !v7 )
  {
    PartitionAttributesMbr = PmReadPartitionAttributesMbr(
                               (struct _DEVICE_EXTENSION *)a1,
                               (struct _PARTITION_ATTRIBUTES_TABLE **)&P,
                               (unsigned int *)&Size);
    v7 = (GUID *)P;
    v4 = PartitionAttributesMbr;
    if ( PartitionAttributesMbr < 0 )
      goto LABEL_9;
    v9 = *(_QWORD *)P - *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1;
    if ( *(_QWORD *)P == *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1 )
      v9 = *((_QWORD *)P + 1) - *(_QWORD *)PARTITION_BASIC_DATA_GUID.Data4;
    if ( v9 )
    {
      memset(P, 0, (unsigned int)Size);
      *v7 = PARTITION_BASIC_DATA_GUID;
      *(_QWORD *)&v7[1].Data1 = 0LL;
    }
    PmSetDeviceParameterBinary(a1, L"AttributesTableCache", v7, 24LL);
  }
  *a2 = *(_QWORD *)&v7[1].Data1;
  v10 = KeAcquireSpinLockRaiseToDpc(v2);
  a1[141] = (KSPIN_LOCK)v7;
  v7 = 0LL;
  KeReleaseSpinLock(v2, v10);
LABEL_9:
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return v4;
}
