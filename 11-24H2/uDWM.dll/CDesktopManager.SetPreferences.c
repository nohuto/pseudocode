/*
 * XREFs of ?SetPreferences@CDesktopManager@@SAXK@Z
 * Callers:
 *     ?NotifyRedirectionShutdown@CDesktopManager@@QEAAJXZ
 *     ?StartupBegin@CWindowList@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDesktopManager::SetPreferences()
{
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 9) + 80LL))(
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 9),
    16LL);
}
