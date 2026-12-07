/*
 * XREFs of _dynamic_atexit_destructor_for__g_scriptAutoDetection__
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z
 */

void __fastcall dynamic_atexit_destructor_for__g_scriptAutoDetection__(
        __int64 a1,
        DWORD a2,
        _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(&g_scriptAutoDetection, a2, a3, a4);
}
