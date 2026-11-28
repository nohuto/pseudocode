/*
 * XREFs of ?SaveStorageProperty@SC_DISK@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x140005BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SaveStorageProperty@SC_DEVICE@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x140012050 (-SaveStorageProperty@SC_DEVICE@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z.c)
 */

void __fastcall SC_DISK::SaveStorageProperty(
        SC_DISK *this,
        enum _STORAGE_PROPERTY_ID a2,
        struct _STORAGE_DESCRIPTOR_HEADER *a3)
{
  __int64 v4; // rax
  PVOID *v5; // rbx

  if ( a2 > StorageDeviceResiliencyProperty )
  {
    switch ( a2 )
    {
      case StorageAdapterSerialNumberProperty:
        v4 = 320LL;
        break;
      case StorageDeviceLocationProperty:
        v4 = 344LL;
        break;
      case StorageDeviceZonedDeviceProperty:
        v4 = 384LL;
        break;
      case StorageFruIdProperty:
        ExFreePoolWithTag(a3, 0);
        return;
      default:
        goto LABEL_18;
    }
  }
  else
  {
    switch ( a2 )
    {
      case StorageDeviceResiliencyProperty:
        v4 = 352LL;
        break;
      case StorageDeviceWriteCacheProperty:
        v4 = 328LL;
        break;
      case StorageAccessAlignmentProperty:
        v4 = 312LL;
        break;
      case StorageDeviceSeekPenaltyProperty:
        v4 = 360LL;
        break;
      case StorageDeviceTrimProperty:
        v4 = 376LL;
        break;
      case StorageDeviceLBProvisioningProperty:
        v4 = 368LL;
        break;
      default:
LABEL_18:
        SC_DEVICE::SaveStorageProperty(this, a2, a3);
        return;
    }
  }
  v5 = (PVOID *)((char *)this + v4);
  if ( (SC_DISK *)((char *)this + v4) )
  {
    if ( *v5 )
      ExFreePoolWithTag(*v5, 0);
    *v5 = a3;
  }
}
