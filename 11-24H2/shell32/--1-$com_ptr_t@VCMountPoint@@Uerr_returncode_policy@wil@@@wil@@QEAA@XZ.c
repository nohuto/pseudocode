/*
 * XREFs of ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802336F0
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18001E5DC (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ??1CFileSystemDriveProps@@UEAA@XZ @ 0x1803084F0 (--1CFileSystemDriveProps@@UEAA@XZ.c)
 *     ?TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0@Z @ 0x1805B1714 (-TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0@Z.c)
 *     _CreateDriveProps_::_1_::dtor$2 @ 0x1805E736F (_CreateDriveProps_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002020C (-Release@CMountPoint@@QEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(
        CMountPoint **a1)
{
  CMountPoint *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CMountPoint::Release(v1);
  return result;
}
