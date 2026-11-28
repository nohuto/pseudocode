/*
 * XREFs of ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z @ 0x180365A40
 * Callers:
 *     ?OnInput@CMetadataElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18034F270 (-OnInput@CMetadataElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800316F4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDisplayElement::GetHotZone(CDisplayElement *this, __int64 a2, struct tagRECT *a3)
{
  struct HGADGET__ *DisplayNode; // rax
  HWND hWnd; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  GetGadgetRect(DisplayNode, a3, 4LL);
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
