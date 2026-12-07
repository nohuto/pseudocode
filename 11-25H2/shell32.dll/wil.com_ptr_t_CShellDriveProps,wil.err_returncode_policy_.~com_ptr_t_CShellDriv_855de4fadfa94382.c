/*
 * XREFs of ??1?$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     _CDrivesCleanUpCommand::GetState_::_1_::dtor$0
 *     _CDrivesCleanUpCommand::Invoke_::_1_::dtor$0
 * Callees:
 *     ?Release@CDriveProps@@QEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<CShellDriveProps,wil::err_returncode_policy>::~com_ptr_t<CShellDriveProps,wil::err_returncode_policy>(
        CDriveProps **a1)
{
  CDriveProps *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CDriveProps::Release(v1);
  }
  return result;
}
