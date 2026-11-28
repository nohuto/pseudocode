/*
 * XREFs of _dynamic_atexit_destructor_for__CControlPanelFolder::s_dsaTemporaryAppId__ @ 0x1801A4F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall dynamic_atexit_destructor_for__CControlPanelFolder::s_dsaTemporaryAppId__(
        __int64 a1,
        DWORD a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4,
        BOOL a5)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    (LPWSTR)&CControlPanelFolder::s_dsaTemporaryAppId,
    a2,
    a3,
    a4,
    a5);
}
