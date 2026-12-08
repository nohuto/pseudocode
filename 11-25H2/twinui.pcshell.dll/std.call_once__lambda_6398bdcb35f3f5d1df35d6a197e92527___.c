/*
 * XREFs of std::call_once__lambda_6398bdcb35f3f5d1df35d6a197e92527___
 * Callers:
 *     ?CurrentNoMetadata@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 * Callees:
 *     ??0XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::call_once__lambda_6398bdcb35f3f5d1df35d6a197e92527___(_RTL_RUN_ONCE *a1, __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // [rsp+20h] [rbp-30h] BYREF
  _RTL_RUN_ONCE *v6; // [rsp+28h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-20h]
  BOOL fPending; // [rsp+38h] [rbp-18h] BYREF

  fPending = 0;
  if ( !__std_init_once_begin_initialize(a1, 0, &fPending, 0LL) )
  {
    abort();
  }
  if ( fPending )
  {
    v6 = a1;
    v7 = 4LL;
    v4 = operator new(88LL);
    memset_0(v4, 0, 0x58uLL);
    winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::XamlApplication((winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *)v4);
    *v4 = &winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::`vftable';
    v5 = v4 + 3;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)(*(_QWORD *)a2 + 40LL), (__int64 *)&v5);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v5);
    LODWORD(v7) = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v6);
  }
}
