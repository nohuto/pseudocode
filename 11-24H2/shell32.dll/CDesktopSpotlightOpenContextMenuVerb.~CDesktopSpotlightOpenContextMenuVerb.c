/*
 * XREFs of ??1CDesktopSpotlightOpenContextMenuVerb@@UEAA@XZ
 * Callers:
 *     ??_E?$heap_implements@VCDesktopSpotlightOpenContextMenuVerb@@@impl@winrt@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@MEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall CDesktopSpotlightOpenContextMenuVerb::~CDesktopSpotlightOpenContextMenuVerb(
        CDesktopSpotlightOpenContextMenuVerb *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 24);
  winrt::impl::root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::~root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>((__int64)this + 8);
}
