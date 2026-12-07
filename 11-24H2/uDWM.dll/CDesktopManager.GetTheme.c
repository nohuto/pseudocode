/*
 * XREFs of ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 * Callers:
 *     ?_AddBorderInstructions@CThumbnailVisual@@AEAAJXZ
 *     ?EnsureThemeStatics@CWindowIconic@@SAJXZ
 *     ?GetAtlasImageFromTheme@CTopLevelWindow@@CAPEAVCBitmapSource@@PEAX@Z
 *     ?Initialize@CDirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CIndirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CPenBarrelKeyVisual@@MEAAJXZ
 *     ?Initialize@CPressTapVisual@@MEAAJXZ
 *     ?Initialize@CTetherVisual@@MEAAJXZ
 *     ?Initialize@CTouchDragVisual@@MEAAJXZ
 *     ?SetupStoryboard@CAnimationEngine@@AEAAJPEAVCTransitionVisualSet@1@@Z
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopManager::GetTheme(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  if ( !a1 )
  {
    return *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 70);
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 137);
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 138);
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 139);
  }
  if ( v3 == 1 )
  {
    return *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 140);
  }
  return 0LL;
}
