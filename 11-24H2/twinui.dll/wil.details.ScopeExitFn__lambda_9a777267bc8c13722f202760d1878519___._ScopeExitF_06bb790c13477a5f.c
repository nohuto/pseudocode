/*
 * XREFs of wil::details::ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___::_ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___
 * Callers:
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$5
 * Callees:
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___::_ScopeExitFn__lambda_9a777267bc8c13722f202760d1878519___(
        _BYTE *a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return ShellExperienceHelpers::ModalWindowHelper::StopModal(
             (__int64 *)(*(_QWORD *)a1 + 184LL),
             a2,
             *(struct IPrivilegedForegroundOperations **)(*(_QWORD *)(*(_QWORD *)a1 + 160LL) + 304LL));
  }
  return result;
}
