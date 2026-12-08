/*
 * XREFs of ?_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z
 * Callers:
 *     ?Eject@CElevatableDiscImageMount@@UEAAJPEAUIShellItem@@K@Z
 *     ?EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetStorageTypeForOpenVirtualDisk(int a1, _VIRTUAL_STORAGE_TYPE *a2)
{
  GUID v2; // xmm0
  DWORD v3; // eax

  if ( a1 == 2 )
  {
    v2 = VIRTUAL_STORAGE_TYPE_VENDOR_MICROSOFT;
    v3 = 1;
  }
  else
  {
    v2 = VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN;
    v3 = 0;
  }
  a2->VendorId = v2;
  a2->DeviceId = v3;
  return 0LL;
}
