/*
 * XREFs of ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseDown(CMouseGestureProvider *this, struct DirectUI::MouseEvent *a2)
{
  struct DirectUI::Element *v4; // rcx
  __int64 v5; // rcx
  __int64 TopLevel; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  HWND hWndFrom; // [rsp+50h] [rbp+20h] BYREF
  tagPOINT v11; // [rsp+58h] [rbp+28h] BYREF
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
    v5 = *((_QWORD *)this + 6);
    v11 = 0LL;
    TopLevel = DirectUI::Element::GetTopLevel(v5);
    DirectUI::Element::MapElementPoint(TopLevel, *(_QWORD *)a2, (__int64)a2 + 32, (__int64)&v11);
    Points = v11;
    MapWindowPoints(hWndFrom, 0LL, &Points, 1u);
    LOBYTE(hWndFrom) = 0;
    CMouseGestureProvider::_SendGestureDetected((__int64)this, 0x11u, v7, v8, &hWndFrom);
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
