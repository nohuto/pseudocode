/*
 * XREFs of _lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_
 * Callers:
 *     ?OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUIInspectable@Foundation@56@@Z
 *     ?OnDirect3DDeviceLost@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@45@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___::_CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1);
  }
  return result;
}
