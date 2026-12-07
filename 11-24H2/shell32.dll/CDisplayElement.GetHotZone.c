/*
 * XREFs of ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z
 * Callers:
 *     ?OnInput@CMetadataElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDisplayElement::GetHotZone(CDisplayElement *this, __int64 a2, struct tagRECT *a3)
{
  __int64 DisplayNode; // rax
  HWND hWnd; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  DisplayNode = DirectUI::Element::GetDisplayNode((__int64)this);
  GetGadgetRect(DisplayNode, (__int64)a3, 4LL);
  if ( *((_QWORD *)this + 28) )
  {
    hWnd = 0LL;
    if ( (int)DUI_GetElementRootHWND(this, &hWnd) >= 0 )
    {
      Rect = 0LL;
      GetClientRect(hWnd, &Rect);
      (*(void (__fastcall **)(_QWORD, HWND, struct tagRECT *, tagRECT *, int))(**((_QWORD **)this + 28) + 80LL))(
        *((_QWORD *)this + 28),
        hWnd,
        a3,
        &Rect,
        2);
    }
  }
}
