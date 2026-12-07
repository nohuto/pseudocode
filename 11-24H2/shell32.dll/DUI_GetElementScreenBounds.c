/*
 * XREFs of ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z
 * Callers:
 *     ?_DoAction@CSplitButton@@AEAAXH@Z
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DUI_GetElementScreenBounds(struct DirectUI::Element *a1, LPPOINT lpPoints)
{
  int RootRelativeBounds; // ebx
  HWND v5; // rax
  struct DirectUI::HWNDElement *v7; // [rsp+40h] [rbp+18h] BYREF

  *(_OWORD *)&lpPoints->x = 0LL;
  RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds((__int64)a1, (__int64)lpPoints);
  if ( RootRelativeBounds >= 0 )
  {
    v7 = 0LL;
    RootRelativeBounds = DUI_GetElementRootHWNDElement(a1, &v7);
    if ( RootRelativeBounds >= 0 )
    {
      v5 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::HWNDElement *))(*(_QWORD *)v7 + 360LL))(v7);
      MapWindowPoints(v5, 0LL, lpPoints, 2u);
    }
  }
  return (unsigned int)RootRelativeBounds;
}
