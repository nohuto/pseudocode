/*
 * XREFs of ?set_impression_reporting@property_ignore@details@fc@@W7EBAXW4impression_kind@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z
 */

void __fastcall fc::details::property_ignore::set_impression_reporting(
        __int64 a1,
        DWORD a2,
        _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)(a1 - 8), a2, a3, a4);
}
