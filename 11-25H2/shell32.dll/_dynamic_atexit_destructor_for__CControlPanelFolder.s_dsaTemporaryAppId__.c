/*
 * XREFs of _dynamic_atexit_destructor_for__CControlPanelFolder::s_dsaTemporaryAppId__
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z
 */

void __fastcall dynamic_atexit_destructor_for__CControlPanelFolder::s_dsaTemporaryAppId__(
        __int64 a1,
        DWORD a2,
        _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    (LPWSTR)&CControlPanelFolder::s_dsaTemporaryAppId,
    a2,
    a3,
    a4);
}
