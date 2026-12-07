/*
 * XREFs of ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z
 * Callers:
 *     ?Initialize@SC_DISK@@UEAAJXZ
 * Callees:
 *     ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SC_DEVICE::UpdateStorageProperty(SC_DEVICE *this, enum _STORAGE_PROPERTY_ID a2)
{
  int StorageProperty; // ebx
  struct _STORAGE_DESCRIPTOR_HEADER *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  StorageProperty = SC_DEVICE::GetStorageProperty(this, a2, &v5);
  if ( StorageProperty >= 0 )
  {
    guard_dispatch_icall_no_overrides((__int64)this, 6LL, v5);
  }
  return (unsigned int)StorageProperty;
}
