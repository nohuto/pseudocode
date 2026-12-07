/*
 * XREFs of ?CreateInstance@XamlExplorerHostChildWindow@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_K0W4XamlExplorerHostOptions@34567@AEBUhstring@7@@Z
 * Callers:
 *     ?CreateInstance@?$produce@UXamlExplorerHostChildWindow@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostChildWindowFactory2@34567@@impl@winrt@@UEAAH_K0IPEAXPEAPEAX@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?CreateInstance2@?$XamlExplorerHostChildWindowT@UXamlExplorerHostChildWindow@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@U1implementation@34567@$$V@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_K0AEBUhstring@7@@Z
 *     ?Current@XamlApplication@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AU123456@XZ
 *     ?CurrentNoMetadata@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AU134567@XZ
 */

_QWORD *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostChildWindow::CreateInstance(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        struct winrt::hstring *a6)
{
  __int64 v9; // rcx
  _QWORD *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  if ( (a5 & 1) != 0 )
  {
    winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::CurrentNoMetadata(&v11);
  }
  else
  {
    winrt::Windows::Internal::Shell::XamlExplorerHost::XamlApplication::Current(&v11);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
  winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostChildWindowT<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostChildWindow,winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow,>::CreateInstance2(
    v9,
    a2,
    a3,
    a4,
    a6);
  return a2;
}
