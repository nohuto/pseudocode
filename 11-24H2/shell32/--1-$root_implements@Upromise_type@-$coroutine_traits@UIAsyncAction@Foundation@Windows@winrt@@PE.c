/*
 * XREFs of ??1?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@MEAA@XZ @ 0x1801EED40
 * Callers:
 *     ??1SkipOwnerDisableSite@@UEAA@XZ @ 0x18044FECC (--1SkipOwnerDisableSite@@UEAA@XZ.c)
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ @ 0x18047265C (--1-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVD.c)
 *     ??1CDesktopSpotlightOpenContextMenuVerb@@UEAA@XZ @ 0x1804E12B0 (--1CDesktopSpotlightOpenContextMenuVerb@@UEAA@XZ.c)
 *     ??_E?$heap_implements@VCDesktopSpotlightNextContextMenuVerb@@@impl@winrt@@UEAAPEAXI@Z @ 0x1804E13C0 (--_E-$heap_implements@VCDesktopSpotlightNextContextMenuVerb@@@impl@winrt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?subtract_final_reference@?$root_implements@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@@impl@winrt@@IEAAIXZ @ 0x1801EED64 (-subtract_final_reference@-$root_implements@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCom.c)
 */

__int64 winrt::impl::root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::~root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>()
{
  winrt::impl::root_implements<CDesktopSpotlightNextContextMenuVerb,IExplorerCommand>::subtract_final_reference();
  return winrt::impl::module_lock_updater<1>::~module_lock_updater<1>();
}
