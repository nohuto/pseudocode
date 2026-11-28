/*
 * XREFs of ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180230350
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001CA18 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x1801667F8 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ??1CFileSystemDriveProps@@UEAA@XZ @ 0x18030F510 (--1CFileSystemDriveProps@@UEAA@XZ.c)
 *     ??1?$_Optional_destruct_base@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@$0A@@std@@QEAA@XZ @ 0x1805C65E8 (--1-$_Optional_destruct_base@V-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@$0A@@s.c)
 *     ?GetMountPointAfterVolumeResolution@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@0I@Z @ 0x1805C72F4 (-GetMountPointAfterVolumeResolution@CMountPoint@@CA-AV-$com_ptr_t@VCMountPoint@@Uerr_returncode_.c)
 *     ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z @ 0x1805C7524 (-GetMountPointWithPathCache@CMountPoint@@CA-AV-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@w.c)
 *     ?TryGetMappedDriveMountPoint@CMountPoint@@CA?AV?$optional@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@@std@@HI@Z @ 0x1805C7CB4 (-TryGetMappedDriveMountPoint@CMountPoint@@CA-AV-$optional@V-$com_ptr_t@VCMountPoint@@Uerr_return.c)
 *     ?TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0AEAI@Z @ 0x1805C7DCC (-TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0AEAI@Z.c)
 *     _CMountPoint::TryGetMappedDriveMountPoint_::_1_::dtor$1 @ 0x1805FDE4C (_CMountPoint--TryGetMappedDriveMountPoint_--_1_--dtor$1.c)
 *     _CreateDriveProps_::_1_::dtor$2 @ 0x1806018F5 (_CreateDriveProps_--_1_--dtor$2.c)
 *     _CMountPoint::GetMountPointAfterVolumeResolution_::_1_::dtor$1 @ 0x18060CBD7 (_CMountPoint--GetMountPointAfterVolumeResolution_--_1_--dtor$1.c)
 *     _CMountPoint::GetMountPointWithPathCache_::_1_::dtor$0 @ 0x18060CC04 (_CMountPoint--GetMountPointWithPathCache_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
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
