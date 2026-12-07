/*
 * XREFs of ??1XamlAllUpViewController@@AE$AAA@XZ
 * Callers:
 *     ?__abi_Release@?QObject@Platform@@XamlAllUpViewController@@UE$AAAKXZ
 * Callees:
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1XamlBaseViewController@@IE$AAA@XZ
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=5
void __fastcall XamlAllUpViewController::~XamlAllUpViewController(__int64 a1)
{
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 216));
  __abi_winrt_ptr_dtor(*(CWin32ApplicationView **)(a1 + 208));
  __abi_winrt_ptr_dtor(*(CWin32ApplicationView **)(a1 + 200));
  __abi_winrt_ptr_dtor(*(CWin32ApplicationView **)(a1 + 192));
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)(a1 + 184));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 176));
  XamlBaseViewController::~XamlBaseViewController((__int64 *)(a1 + 8));
}
