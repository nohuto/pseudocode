/*
 * XREFs of ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800C30C4
 * Callers:
 *     ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1801D425C (-CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1801DDE64 (-CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180308C14 (-CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030A3C0 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x18030ACC0 (-Release@CDrvSizeThreadData@@QEAAJXZ.c)
 *     _CDrivesCleanUpCommand::GetState_::_1_::dtor$0 @ 0x1805E9309 (_CDrivesCleanUpCommand--GetState_--_1_--dtor$0.c)
 *     _CDrivesCleanUpCommand::Invoke_::_1_::dtor$0 @ 0x1805EF625 (_CDrivesCleanUpCommand--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x1800C3358 (-Release@CDriveProps@@QEAAKXZ.c)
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
