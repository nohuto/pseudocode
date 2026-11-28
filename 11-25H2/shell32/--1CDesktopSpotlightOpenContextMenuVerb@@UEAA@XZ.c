/*
 * XREFs of ??1CDesktopSpotlightOpenContextMenuVerb@@UEAA@XZ @ 0x1804ED94C
 * Callers:
 *     ??_E?$heap_implements@VCDesktopSpotlightOpenContextMenuVerb@@@impl@winrt@@UEAAPEAXI@Z @ 0x1804EDAA0 (--_E-$heap_implements@VCDesktopSpotlightOpenContextMenuVerb@@@impl@winrt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall CDesktopSpotlightOpenContextMenuVerb::~CDesktopSpotlightOpenContextMenuVerb(
        CDesktopSpotlightOpenContextMenuVerb *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 24);
  winrt::impl::root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::~root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>();
}
