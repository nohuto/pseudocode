/*
 * XREFs of ?CleanupThemeStatics@CWindowList@@QEAAXXZ
 * Callers:
 *     ?UnloadTheme@CDesktopManager@@AEAAXXZ
 * Callees:
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CWindowList::CleanupThemeStatics(CWindowList *this, const struct std::nothrow_t *a2)
{
  void *v3; // rcx

  v3 = (void *)*((_QWORD *)this + 70);
  if ( v3 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(v3, a2);
    *((_QWORD *)this + 70) = 0LL;
  }
}
