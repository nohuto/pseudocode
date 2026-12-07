/*
 * XREFs of ?Initialize@NT_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     IoCreateDisk
 *     IoReadDiskSignature
 *     IoReadPartitionTable
 *     IoReadPartitionTableEx
 *     IoSetPartitionInformation
 *     IoSetPartitionInformationEx
 *     IoVerifyPartitionTable
 *     IoWritePartitionTable
 *     IoWritePartitionTableEx
 * Callees:
 *     ?Initialize@SC_DISK@@UEAAJXZ
 *     ?InitializePartitionCache@SC_DISK@@QEAAJXZ
 */

NTSTATUS __fastcall NT_DISK::Initialize(NT_DISK *this, struct _DEVICE_OBJECT *a2)
{
  NTSTATUS result; // eax
  __int64 v4; // rdx
  __int64 v5; // r8

  *((_QWORD *)this + 49) = a2;
  result = SC_DISK::Initialize(this);
  if ( result >= 0 )
  {
    return SC_DISK::InitializePartitionCache(this, v4, v5);
  }
  return result;
}
