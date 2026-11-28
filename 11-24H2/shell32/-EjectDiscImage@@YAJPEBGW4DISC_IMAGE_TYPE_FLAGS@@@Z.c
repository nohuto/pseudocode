/*
 * XREFs of ?EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180450BE0
 * Callers:
 *     ?EjectByPath@CElevatableDiscImageMount@@UEAAJPEBG@Z @ 0x180450B90 (-EjectByPath@CElevatableDiscImageMount@@UEAAJPEBG@Z.c)
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x180450CB4 (-EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x180453B50 (-_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z.c)
 */

__int64 __fastcall EjectDiscImage(__int64 a1, unsigned int a2)
{
  signed int StorageTypeForOpenVirtualDisk; // ebx
  const WCHAR *v3; // r10
  signed int v4; // eax
  signed int v5; // eax
  HANDLE VirtualDiskHandle; // [rsp+30h] [rbp-38h] BYREF
  _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+38h] [rbp-30h] BYREF

  memset(&VirtualStorageType, 0, sizeof(VirtualStorageType));
  StorageTypeForOpenVirtualDisk = _GetStorageTypeForOpenVirtualDisk(a2, &VirtualStorageType);
  if ( StorageTypeForOpenVirtualDisk >= 0 )
  {
    VirtualDiskHandle = 0LL;
    v4 = OpenVirtualDisk(
           &VirtualStorageType,
           v3,
           VIRTUAL_DISK_ACCESS_DETACH,
           OPEN_VIRTUAL_DISK_FLAG_NONE,
           0LL,
           &VirtualDiskHandle);
    StorageTypeForOpenVirtualDisk = v4;
    if ( v4 > 0 )
      StorageTypeForOpenVirtualDisk = (unsigned __int16)v4 | 0x80070000;
    if ( StorageTypeForOpenVirtualDisk >= 0 )
    {
      v5 = DetachVirtualDisk(VirtualDiskHandle, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
      StorageTypeForOpenVirtualDisk = v5;
      if ( v5 > 0 )
        StorageTypeForOpenVirtualDisk = (unsigned __int16)v5 | 0x80070000;
      CloseHandle(VirtualDiskHandle);
    }
  }
  return (unsigned int)StorageTypeForOpenVirtualDisk;
}
