/*
 * XREFs of ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1801DBB68
 * Callers:
 *     SHELL32_SHIsVirtualDevice @ 0x180303F20 (SHELL32_SHIsVirtualDevice.c)
 *     SHELL32_TryVirtualDiscImageDriveEject @ 0x180304010 (SHELL32_TryVirtualDiscImageDriveEject.c)
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x180453A58 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ @ 0x180232148 (--1-$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180451B10 (-GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetVhdFileName@@YAJPEBU_STORAGE_DEPENDENCY_INFO_TYPE_2@@PEAPEAG@Z @ 0x180451B3C (-GetVhdFileName@@YAJPEBU_STORAGE_DEPENDENCY_INFO_TYPE_2@@PEAPEAG@Z.c)
 *     ?_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x180453B50 (-_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetDiskInformation(void *a1, struct DISK_INFORMATION *a2)
{
  int VhdFileName; // ebx
  _STORAGE_DEPENDENCY_INFO *p_StorageDependencyInfo; // rsi
  signed int StorageDependencyInformation; // eax
  void *v7; // rcx
  signed int v8; // eax
  unsigned int v10; // [rsp+30h] [rbp-D0h] BYREF
  ULONG StorageDependencyInfoSize; // [rsp+34h] [rbp-CCh] BYREF
  PSTORAGE_DEPENDENCY_INFO v12; // [rsp+38h] [rbp-C8h] BYREF
  _STORAGE_DEPENDENCY_INFO StorageDependencyInfo; // [rsp+40h] [rbp-C0h] BYREF

  VhdFileName = 0;
  *(_OWORD *)a2->Length = 0LL;
  *(_OWORD *)a2->LastSessionLeadIn = 0LL;
  *(_QWORD *)&a2->Reserved4 = 0LL;
  StorageDependencyInfoSize = 0;
  p_StorageDependencyInfo = &StorageDependencyInfo;
  StorageDependencyInfo.Version = STORAGE_DEPENDENCY_INFO_VERSION_2;
  StorageDependencyInformation = GetStorageDependencyInformation(
                                   a1,
                                   GET_STORAGE_DEPENDENCY_FLAG_HOST_VOLUMES,
                                   0x1000u,
                                   &StorageDependencyInfo,
                                   &StorageDependencyInfoSize);
  if ( StorageDependencyInformation == 1 || StorageDependencyInformation == -1069940715 )
  {
    a2->Length[0] = 0;
    return (unsigned int)VhdFileName;
  }
  v12 = 0LL;
  if ( !StorageDependencyInformation )
    goto LABEL_13;
  if ( StorageDependencyInformation == 122 )
  {
    VhdFileName = CTLocalAllocPolicy::Alloc(v7, 64, StorageDependencyInfoSize, (void **)&v12);
    if ( VhdFileName < 0 )
      goto LABEL_16;
    p_StorageDependencyInfo = v12;
    v12->Version = STORAGE_DEPENDENCY_INFO_VERSION_2;
    v8 = GetStorageDependencyInformation(
           a1,
           GET_STORAGE_DEPENDENCY_FLAG_HOST_VOLUMES,
           StorageDependencyInfoSize,
           p_StorageDependencyInfo,
           &StorageDependencyInfoSize);
    VhdFileName = v8;
    if ( v8 > 0 )
      VhdFileName = (unsigned __int16)v8 | 0x80070000;
  }
  else
  {
    if ( StorageDependencyInformation > 0 )
      VhdFileName = (unsigned __int16)StorageDependencyInformation | 0x80070000;
    else
      VhdFileName = StorageDependencyInformation;
    p_StorageDependencyInfo = &StorageDependencyInfo;
  }
  if ( VhdFileName >= 0 )
  {
LABEL_13:
    a2->Length[0] = 1;
    CoTaskMemFree(*(LPVOID *)&a2->DiskType);
    VhdFileName = GetVhdFileName(
                    (const struct _STORAGE_DEPENDENCY_INFO_TYPE_2 *)p_StorageDependencyInfo->Version1Entries,
                    (unsigned __int16 **)&a2->DiskType);
    if ( VhdFileName >= 0 )
    {
      v10 = 0;
      VhdFileName = GetTypeFromPath(*(const unsigned __int16 **)&a2->DiskType, (enum DISC_IMAGE_TYPE_FLAGS *)&v10);
      if ( VhdFileName >= 0 )
        VhdFileName = _GetStorageTypeForOpenVirtualDisk(v10, a2->LastSessionLeadIn);
    }
  }
LABEL_16:
  CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(&v12);
  return (unsigned int)VhdFileName;
}
