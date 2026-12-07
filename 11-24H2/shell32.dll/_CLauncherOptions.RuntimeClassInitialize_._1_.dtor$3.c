/*
 * XREFs of _CLauncherOptions::RuntimeClassInitialize_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z
 */

void __fastcall CLauncherOptions::RuntimeClassInitialize_::_1_::dtor_3(
        __int64 a1,
        __int64 a2,
        _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    *(LPWSTR *)(a2 + 32),
    *(_QWORD *)(a2 + 104),
    a3,
    a4);
}
