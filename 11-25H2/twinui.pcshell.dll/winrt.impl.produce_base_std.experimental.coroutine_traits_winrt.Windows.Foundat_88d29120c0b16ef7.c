/*
 * XREFs of ?QueryInterface@?$produce_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAUHMONITOR__@@AEBUFrameworkElement@Xaml@UI@34@PEAUHWND__@@_NAEBURect@234@@experimental@std@@U?$IAsyncOperation@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$root_implements@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@QEAAIXZ
 *     ?query_interface_common@?$root_implements@URemoteSystemStateChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 */

__int64 __fastcall winrt::impl::produce_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Rect>,HMONITOR__ *,winrt::Windows::UI::Xaml::FrameworkElement const &,HWND__ *,bool,winrt::Windows::Foundation::Rect const &>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Rect>,void>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  volatile signed __int64 *v4; // r10
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned int v9; // r9d

  v4 = (volatile signed __int64 *)((a1 - 16) & -(__int64)(a1 != 0));
  v5 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Rect>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Rect>> )
  {
    v5 = a2[1] + 0x5585EAB9C83B0254LL;
  }
  if ( !v5 )
  {
    v6 = (unsigned __int64)(v4 + 2);
LABEL_5:
    v7 = v6 & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64);
    goto LABEL_11;
  }
  v8 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo> )
  {
    v8 = a2[1] - 0x46000000000000C0LL;
  }
  if ( !v8 )
  {
    v6 = (unsigned __int64)(v4 + 3);
    goto LABEL_5;
  }
  v7 = 0LL;
LABEL_11:
  *a3 = v7;
  if ( v7 )
  {
    winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo>::AddRef(
      (__int64)v4,
      v7,
      a3,
      0LL);
  }
  else
  {
    return (unsigned int)winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs,winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs>::query_interface_common(
                           v4,
                           a2,
                           a3);
  }
  return v9;
}
