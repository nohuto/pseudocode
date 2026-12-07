/*
 * XREFs of wil::details::ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___::_ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___
 * Callers:
 *     _CSharePickerExperienceManager::PersistentShareShow_::_1_::dtor$18
 * Callees:
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___::_ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return ShellExperienceHelpers::ModalWindowHelper::StopModal(
             (__int64 *)(*(_QWORD *)a1 + 744LL),
             a2,
             **(struct IPrivilegedForegroundOperations ***)(a1 + 8));
  }
  return result;
}
