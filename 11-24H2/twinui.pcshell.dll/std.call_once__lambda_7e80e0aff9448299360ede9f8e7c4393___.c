/*
 * XREFs of std::call_once__lambda_7e80e0aff9448299360ede9f8e7c4393___
 * Callers:
 *     ?Current@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 * Callees:
 *     ??$make@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     __std_init_once_link_alternate_names_and_abort
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall std::call_once__lambda_7e80e0aff9448299360ede9f8e7c4393___(LPINIT_ONCE lpInitOnce, __int64 a2)
{
  BOOL result; // eax
  struct IUnknown *v5; // rax
  __int64 v6[3]; // [rsp+20h] [rbp-38h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-20h] BYREF

  fPending = 0;
  result = __std_init_once_begin_initialize(lpInitOnce, 0, &fPending, 0LL);
  if ( !result )
  {
    abort();
  }
  if ( fPending )
  {
    v6[1] = (__int64)lpInitOnce;
    v6[2] = 4LL;
    v5 = (struct IUnknown *)winrt::make<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication,>(v6);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)(*(_QWORD *)a2 + 40LL), v5);
    if ( v6[0] )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v6);
    }
    result = InitOnceComplete(lpInitOnce, 0, 0LL);
    if ( !result )
    {
      _std_init_once_link_alternate_names_and_abort();
    }
  }
  return result;
}
