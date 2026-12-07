/*
 * XREFs of ??1?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@MEAA@XZ
 * Callers:
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1CDesktopSpotlightOpenContextMenuVerb@@UEAA@XZ
 *     ??1SkipOwnerDisableSite@@UEAA@XZ
 *     ??_E?$heap_implements@VCDesktopSpotlightNextContextMenuVerb@@@impl@winrt@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ
 *     ?subtract_final_reference@?$root_implements@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@@impl@winrt@@IEAAIXZ
 */

__int64 __fastcall winrt::impl::root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::~root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>(
        __int64 a1)
{
  winrt::impl::root_implements<CDesktopSpotlightNextContextMenuVerb,IExplorerCommand>::subtract_final_reference(a1);
  return winrt::impl::module_lock_updater<1>::~module_lock_updater<1>(a1 + 8);
}
