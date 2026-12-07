/*
 * XREFs of ?OnProxyWindowDying@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWindowList::OnProxyWindowDying(CWindowList *this, struct CWindowData *a2)
{
  *(_QWORD *)(*((_QWORD *)a2 + 82) + 648LL) = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 59)
                                                         + 64LL))(
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
    *(_QWORD *)(*((_QWORD *)a2 + 82) + 40LL),
    0LL,
    *((_QWORD *)a2 + 5));
}
