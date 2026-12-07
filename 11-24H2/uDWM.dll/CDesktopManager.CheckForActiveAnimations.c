/*
 * XREFs of ?CheckForActiveAnimations@CDesktopManager@@AEAA_NXZ
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callees:
 *     ?IsIdle@CAnimationEngine@@QEAA_NXZ
 */

char __fastcall CDesktopManager::CheckForActiveAnimations(CDesktopManager *this)
{
  CDesktopManager *v1; // rbx

  v1 = CDesktopManager::s_pDesktopManagerInstance;
  if ( !CAnimationEngine::IsIdle(*((CAnimationEngine **)CDesktopManager::s_pDesktopManagerInstance + 22))
    || (CDesktopManager::s_fTimelineDirty || *((_DWORD *)v1 + 138)) && !*((_BYTE *)v1 + 19) )
  {
    *((_BYTE *)v1 + 18) = 1;
    return 1;
  }
  else
  {
    *((_BYTE *)v1 + 18) = 0;
    return 0;
  }
}
