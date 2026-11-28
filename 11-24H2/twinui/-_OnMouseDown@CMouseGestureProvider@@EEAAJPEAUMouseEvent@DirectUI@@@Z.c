/*
 * XREFs of ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18025C530
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x18025C7D8 (-_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803732B0 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x18037342C (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseDown(CMouseGestureProvider *this, struct DirectUI::MouseEvent *a2)
{
  struct DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx
  DirectUI::Element *TopLevel; // rax
  HWND hWndFrom; // [rsp+50h] [rbp+20h] BYREF
  struct tagPOINT v9; // [rsp+58h] [rbp+28h] BYREF
  tagPOINT Points; // [rsp+60h] [rbp+30h] BYREF

  *((_BYTE *)this + 41) = 1;
  DUI_GetMouseEventAbsolutePos(
    *(struct DirectUI::Element **)a2,
    (const struct tagPOINT *)a2 + 4,
    (struct tagPOINT *)this + 11);
  v4 = *(struct DirectUI::Element **)a2;
  hWndFrom = 0LL;
  if ( (int)DUI_GetElementRootHWND(v4, &hWndFrom) >= 0 )
  {
    v5 = (DirectUI::Element *)*((_QWORD *)this + 6);
    v9 = 0LL;
    TopLevel = DirectUI::Element::GetTopLevel(v5);
    DirectUI::Element::MapElementPoint(TopLevel, *(struct DirectUI::Element **)a2, (const struct tagPOINT *)a2 + 4, &v9);
    Points = v9;
    MapWindowPoints(hWndFrom, 0LL, &Points, 1u);
    LOBYTE(hWndFrom) = 0;
    CMouseGestureProvider::_SendGestureDetected(this, 17LL);
    if ( *((_BYTE *)this + 43) )
    {
      (*(void (__fastcall **)(CMouseGestureProvider *, struct DirectUI::MouseEvent *))(*(_QWORD *)this + 80LL))(
        this,
        a2);
      *((_BYTE *)this + 43) = 0;
    }
  }
  return 0LL;
}
