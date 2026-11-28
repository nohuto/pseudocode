/*
 * XREFs of PmSetPartitionAttributesMbr @ 0x140007338
 * Callers:
 *     PmSetSnapshotData @ 0x14000CDB4 (PmSetSnapshotData.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x140020010 (PartitionIoctlSetPartitionAttributes.c)
 * Callees:
 *     PmQueueNotificationWorkItem @ 0x14000F8C0 (PmQueueNotificationWorkItem.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x14001F2D0 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z.c)
 *     PmSetDeviceParameterBinary @ 0x140029990 (PmSetDeviceParameterBinary.c)
 */

__int64 __fastcall PmSetPartitionAttributesMbr(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // esi
  KIRQL v6; // al
  __int64 v7; // rcx
  KIRQL v8; // r14
  _QWORD *i; // rdx
  GUID v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]

  v11 = PARTITION_BASIC_DATA_GUID;
  v12 = a2;
  v5 = PmWritePartitionAttributesMbr((struct _DEVICE_EXTENSION *)a1, (struct _PARTITION_ATTRIBUTES_TABLE *)&v11, a3);
  if ( v5 >= 0 )
  {
    PmSetDeviceParameterBinary(a1, L"AttributesTableCache", &v11, 24LL);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
    v7 = *(_QWORD *)(a1 + 1128);
    v8 = v6;
    if ( v7 )
      *(_QWORD *)(v7 + 16) = a2;
    for ( i = *(_QWORD **)(a1 + 896); i != (_QWORD *)(a1 + 896); i = (_QWORD *)*i )
      *((_DWORD *)i - 26) |= 0x10u;
    PmQueueNotificationWorkItem(a1, "PmSetPartitionAttributesMbr");
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v8);
  }
  return (unsigned int)v5;
}
