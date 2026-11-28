/*
 * XREFs of ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800A65F4
 * Callers:
 *     ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1801CE48C (-CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1801D8948 (-CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x180311CE0 (-Release@CDrvSizeThreadData@@QEAAJXZ.c)
 * Callees:
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x1800A6858 (-Release@CDriveProps@@QEAAKXZ.c)
 */

unsigned int __fastcall wil::com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>::~com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>(
        CDriveProps **a1)
{
  CDriveProps *v1; // rcx
  unsigned int result; // eax

  v1 = *a1;
  if ( v1 )
    return CDriveProps::Release(v1);
  return result;
}
