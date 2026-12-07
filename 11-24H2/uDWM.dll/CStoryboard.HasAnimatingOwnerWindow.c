/*
 * XREFs of ?HasAnimatingOwnerWindow@CStoryboard@@QEAA_NPEAVCWindowData@@H@Z
 * Callers:
 *     ?_FadeWindow@CFade@@IEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?IsWindowCurrentlyAnimating@CAnimationScheduler@@QEAA_NQEAUHWND__@@HK@Z
 */

char __fastcall CStoryboard::HasAnimatingOwnerWindow(CStoryboard *this, struct CWindowData *a2)
{
  CDesktopManager *v2; // rsi
  char v4; // bl
  HWND v5; // rdx

  v2 = CDesktopManager::s_pDesktopManagerInstance;
  v4 = 0;
  while ( a2 )
  {
    v5 = (HWND)*((_QWORD *)a2 + 5);
    if ( v5 && CAnimationScheduler::IsWindowCurrentlyAnimating(*((CAnimationScheduler **)v2 + 23), v5, 83, 0x10000000) )
    {
      return 1;
    }
    a2 = (struct CWindowData *)*((_QWORD *)a2 + 75);
  }
  return v4;
}
