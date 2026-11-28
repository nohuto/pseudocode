/*
 * XREFs of PartitionForwardIrpSynchronously @ 0x1400288E8
 * Callers:
 *     PartitionIoctlManageBypassIo @ 0x14001FDCC (PartitionIoctlManageBypassIo.c)
 *     PartitionIoctlQueryProperty @ 0x1400287E0 (PartitionIoctlQueryProperty.c)
 *     PartitionIoctlGetDeviceNumberEx @ 0x140028864 (PartitionIoctlGetDeviceNumberEx.c)
 * Callees:
 *     PartitionReferenceParent @ 0x140004670 (PartitionReferenceParent.c)
 */

__int64 __fastcall PartitionForwardIrpSynchronously(__int64 a1, _IRP *a2)
{
  _DEVICE_OBJECT *v3; // rdi

  v3 = (_DEVICE_OBJECT *)PartitionReferenceParent(*(_QWORD *)(a1 + 64));
  IoForwardIrpSynchronously(v3, a2);
  LODWORD(a2) = *((_DWORD *)a2 + 12);
  ObfDereferenceObject(v3);
  return (unsigned int)a2;
}
