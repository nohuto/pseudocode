/*
 * XREFs of ??1?$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800A6614
 * Callers:
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18030FC34 (-CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803113E0 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     _CDrivesCleanUpCommand::GetState_::_1_::dtor$0 @ 0x1805FFAFC (_CDrivesCleanUpCommand--GetState_--_1_--dtor$0.c)
 *     _CDrivesCleanUpCommand::Invoke_::_1_::dtor$0 @ 0x18060649C (_CDrivesCleanUpCommand--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x1800A6858 (-Release@CDriveProps@@QEAAKXZ.c)
 */

unsigned int __fastcall wil::com_ptr_t<CShellDriveProps,wil::err_returncode_policy>::~com_ptr_t<CShellDriveProps,wil::err_returncode_policy>(
        CDriveProps **a1)
{
  CDriveProps *v1; // rcx
  unsigned int result; // eax

  v1 = *a1;
  if ( v1 )
    return CDriveProps::Release(v1);
  return result;
}
