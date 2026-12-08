/*
 * XREFs of std::call_once__lambda_6398bdcb35f3f5d1df35d6a197e92527___
 * Callers:
 *     ?Current@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 *     ?CurrentNoMetadata@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 * Callees:
 *     ??$make@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::call_once__lambda_6398bdcb35f3f5d1df35d6a197e92527___(_RTL_RUN_ONCE *a1, __int64 a2)
{
  struct IUnknown *v4; // rax
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-20h] BYREF

  fPending = 0;
  if ( !__std_init_once_begin_initialize(a1, 0, &fPending, 0LL) )
  {
    abort();
  }
  if ( fPending )
  {
    v5 = a1;
    v6 = 4LL;
    v4 = (struct IUnknown *)winrt::make<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication,>(&v7);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)(*(_QWORD *)a2 + 40LL), v4);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
    LODWORD(v6) = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v5);
  }
}
