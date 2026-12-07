/*
 * XREFs of ?StartIconicAnimation@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 * Callees:
 *     ?HasAnimation@CTopLevelWindow@@AEAA_NXZ
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 */

void __fastcall CTopLevelWindow::StartIconicAnimation(CTopLevelWindow *this)
{
  struct CVisual *v2; // rcx

  if ( (*((_BYTE *)this + 200) & 0x40) == 0 )
  {
    if ( !CTopLevelWindow::HasAnimation(this) )
    {
      CDesktopManager::RegisterForGlobalTimeChangeNotification(v2);
    }
    *((_BYTE *)this + 200) |= 0x40u;
  }
}
