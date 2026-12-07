/*
 * XREFs of ??$as@UIXamlExplorerHostWindowLocal@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIXamlExplorerHostWindowLocal@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 * Callers:
 *     ?Initialize@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA_NIPEAUHWND__@@_N1W4SnapControlType@34567@W4InputDeviceKind@4UI@WindowsUdk@7@PEAUHMONITOR__@@@Z
 *     ?TryInsertAfterWindow@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA_N_K@Z
 *     ?ViewLoaded@XamlSnapAssistViewHost@@UEAAJXZ
 * Callees:
 *     ?QueryInterface@?$implements@UXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@U134567@UIClosable@Foundation@67@UIXamlExplorerHostWindowLocal@@@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::as<IXamlExplorerHostWindowLocal,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(__int64 a1, __int64 *a2, __int64 *a3))
{
  __int64 (__fastcall **v3)(__int64, __int64 *, __int64 *); // rax
  __int64 (__fastcall *v4)(__int64, __int64 *, __int64 *); // rax
  signed int v5; // eax
  __int64 v6; // r8
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = *a2;
    v10 = 0LL;
    v8 = 0;
    v4 = *v3;
    v9 = 0LL;
    if ( v4 == winrt::implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>::QueryInterface )
    {
      v5 = winrt::implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>::QueryInterface(
             (__int64)a2,
             &winrt::impl::guid_v<IXamlExplorerHostWindowLocal>,
             &v10);
    }
    else
    {
      v5 = v4((__int64)a2, &winrt::impl::guid_v<IXamlExplorerHostWindowLocal>, &v10);
    }
    if ( v5 < 0 )
    {
      winrt::throw_hresult(v5, &v8, v6);
    }
    *a1 = v10;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
