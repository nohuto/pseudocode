/*
 * XREFs of ?StopIconicAnimation@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ??1CTopLevelWindow@@EEAA@XZ
 *     ?CleanupAnimationResources@CWindowIconic@@QEAAXXZ
 * Callees:
 *     ?HasAnimation@CTopLevelWindow@@AEAA_NXZ
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 */

void __fastcall CTopLevelWindow::StopIconicAnimation(CTopLevelWindow *this)
{
  char v1; // al
  struct CVisual *v2; // rcx

  v1 = *((_BYTE *)this + 200);
  if ( (v1 & 0x40) != 0 )
  {
    *((_BYTE *)this + 200) = v1 & 0xBF;
    if ( !CTopLevelWindow::HasAnimation(this) )
    {
      CDesktopManager::UnregisterForGlobalTimeChangeNotification(v2);
    }
  }
}
