/*
 * XREFs of ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1?$_Optional_destruct_base@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@$0A@@std@@QEAA@XZ
 *     ??1CFileSystemDriveProps@@UEAA@XZ
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?GetMountPointAfterVolumeResolution@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@0I@Z
 *     ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z
 *     ?TryGetMappedDriveMountPoint@CMountPoint@@CA?AV?$optional@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@@std@@HI@Z
 *     ?TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0AEAI@Z
 *     _CMountPoint::GetMountPointAfterVolumeResolution_::_1_::dtor$1
 *     _CMountPoint::GetMountPointWithPathCache_::_1_::dtor$0
 *     _CMountPoint::TryGetMappedDriveMountPoint_::_1_::dtor$1
 *     _CreateDriveProps_::_1_::dtor$2
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(
        CMountPoint **a1)
{
  CMountPoint *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CMountPoint::Release(v1);
  }
  return result;
}
