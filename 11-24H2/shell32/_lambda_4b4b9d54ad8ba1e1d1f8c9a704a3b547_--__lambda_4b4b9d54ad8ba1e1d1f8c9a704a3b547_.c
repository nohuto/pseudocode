/*
 * XREFs of _lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_ @ 0x18022EAD4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___::_CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___ @ 0x1804ECB74 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___--_CTask.c)
 *     ?OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUIInspectable@Foundation@56@@Z @ 0x1804EFD10 (-OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Wi.c)
 *     ?OnDirect3DDeviceLost@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@45@@Z @ 0x1804EFE30 (-OnDirect3DDeviceLost@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DD.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(a1);
  return result;
}
