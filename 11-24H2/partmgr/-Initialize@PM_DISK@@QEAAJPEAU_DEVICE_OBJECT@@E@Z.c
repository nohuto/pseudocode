/*
 * XREFs of ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x14002A678
 * Callers:
 *     PmCreatePartitionTable @ 0x14001F958 (PmCreatePartitionTable.c)
 *     PmSetPartition @ 0x14001FA00 (PmSetPartition.c)
 *     PmWritePartitionTable @ 0x14001FAA4 (PmWritePartitionTable.c)
 *     PmCollectTelemetry @ 0x14002525C (PmCollectTelemetry.c)
 * Callees:
 *     ?InitializePartitionCache@SC_DISK@@QEAAJXZ @ 0x14000593C (-InitializePartitionCache@SC_DISK@@QEAAJXZ.c)
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1400064A0 (-Initialize@SC_DISK@@UEAAJXZ.c)
 */

__int64 __fastcall PM_DISK::Initialize(PM_DISK *this, PDEVICE_OBJECT DeviceObject, char a3)
{
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  __int64 result; // rax
  unsigned int v8; // edx
  unsigned __int8 v9; // r8

  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
  *((_QWORD *)this + 50) = DeviceObject;
  *((_QWORD *)this + 49) = DeviceAttachmentBaseRef;
  result = SC_DISK::Initialize(this);
  if ( (int)result >= 0 )
  {
    if ( a3 )
      return SC_DISK::InitializePartitionCache(this, v8, v9);
  }
  return result;
}
