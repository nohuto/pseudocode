/*
 * XREFs of _dynamic_atexit_destructor_for__g_scriptAutoDetection__ @ 0x1801DD8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall dynamic_atexit_destructor_for__g_scriptAutoDetection__(
        __int64 a1,
        DWORD a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4,
        BOOL a5)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(&g_scriptAutoDetection, a2, a3, a4, a5);
}
