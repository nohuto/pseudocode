/*
 * XREFs of ?find_interface@?$implements@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIAsyncInfo@678@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::Windows::Foundation::IAsyncInfo>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax

  v3 = *a2
     - winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>> )
  {
    v3 = a2[1] - 0x3BE0F5318DD39390LL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    v5 = a1 + 16;
    return v5 & -(__int64)(a1 != 0);
  }
  v6 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo> )
  {
    v6 = a2[1] - 0x46000000000000C0LL;
  }
  if ( !v6 )
  {
    v5 = a1 + 24;
    return v5 & -(__int64)(a1 != 0);
  }
  return v4;
}
