/*
 * XREFs of ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x18037267C
 * Callers:
 *     ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x18024F640 (-GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@.c)
 *     ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA?AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@Z @ 0x18024F7B8 (-GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA-AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@.c)
 *     ?MotionDetected@CRearrangeBehavior@@UEAAXNN@Z @ 0x18024F900 (-MotionDetected@CRearrangeBehavior@@UEAAXNN@Z.c)
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z @ 0x180250300 (-_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z.c)
 *     ?GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UEAAJPEAUtagRECT@@@Z @ 0x180346400 (-GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x1803725E4 (-DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DUI_GetElementScreenBounds(struct DirectUI::Element *a1, struct tagRECT *lpPoints)
{
  int RootRelativeBounds; // ebx
  HWND v5; // rax
  struct DirectUI::HWNDElement *v7; // [rsp+40h] [rbp+18h] BYREF

  *lpPoints = 0LL;
  RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(a1, lpPoints);
  if ( RootRelativeBounds >= 0 )
  {
    v7 = 0LL;
    RootRelativeBounds = DUI_GetElementRootHWNDElement(a1, &v7);
    if ( RootRelativeBounds >= 0 )
    {
      v5 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::HWNDElement *))(*(_QWORD *)v7 + 360LL))(v7);
      MapWindowPoints(v5, 0LL, (LPPOINT)lpPoints, 2u);
    }
  }
  return (unsigned int)RootRelativeBounds;
}
