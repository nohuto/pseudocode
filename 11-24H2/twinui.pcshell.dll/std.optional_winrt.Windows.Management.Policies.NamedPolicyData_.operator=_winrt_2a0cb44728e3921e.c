/*
 * XREFs of ??$?4UNamedPolicyData@Policies@Management@Windows@winrt@@$0A@@?$optional@UNamedPolicyData@Policies@Management@Windows@winrt@@@std@@QEAAAEAV01@$$QEAUNamedPolicyData@Policies@Management@Windows@winrt@@@Z
 * Callers:
 *     ?IsC2DAllowedByITPolicy@AIXPolicyHelper@@YA_NXZ
 * Callees:
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 */

__int64 __fastcall std::optional<winrt::Windows::Management::Policies::NamedPolicyData>::operator=<winrt::Windows::Management::Policies::NamedPolicyData,0>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)a1, (struct IUnknown *)a2);
  }
  else
  {
    v3 = *a2;
    *a2 = 0LL;
    *(_QWORD *)a1 = v3;
    *(_BYTE *)(a1 + 8) = 1;
  }
  return a1;
}
