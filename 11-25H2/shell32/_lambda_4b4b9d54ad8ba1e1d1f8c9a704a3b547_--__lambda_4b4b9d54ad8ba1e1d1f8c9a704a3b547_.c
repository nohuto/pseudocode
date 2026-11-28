/*
 * XREFs of _lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_ @ 0x18022B514
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___::_CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___ @ 0x1804F9774 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___--_CTask.c)
 *     ?OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUIInspectable@Foundation@56@@Z @ 0x1804FD360 (-OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Wi.c)
 *     ?OnDirect3DDeviceLost@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@45@@Z @ 0x1804FD480 (-OnDirect3DDeviceLost@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DD.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 */

__int64 __fastcall lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1);
  return result;
}
