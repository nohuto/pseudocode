/*
 * XREFs of ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x180364CD0
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800ED250 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180033080 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801C9AD8 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetAdjacentElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@H@Z @ 0x180364B40 (-GetAdjacentElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@H@Z.c)
 *     ?GetFrameForElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@@Z @ 0x180364C18 (-GetFrameForElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@@Z.c)
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x180364E7C (-_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHWNDView::Navigate(CHWNDView *this, struct tagMSG *a2)
{
  unsigned int v3; // ebx
  HWND v4; // rcx
  struct DirectUI::Element *AppropriateElement; // rax
  SHORT v7; // ax
  struct DirectUI::Element *v8; // rsi
  unsigned int v9; // r15d
  struct DirectUI::Element *FrameForElement; // r14
  struct DirectUI::Element *v11; // rdi
  struct DirectUI::Element *AdjacentElement; // rax
  SHORT KeyState; // ax
  int v14; // ecx
  CHWNDView *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-40h] BYREF
  struct DirectUI::Element *v18; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v19[4]; // [rsp+30h] [rbp-30h] BYREF
  int v20; // [rsp+50h] [rbp-10h]
  char v21; // [rsp+54h] [rbp-Ch]

  v3 = 0;
  v4 = (HWND)*((_QWORD *)this + 25);
  if ( v4 != a2->hwnd && !IsChild(v4, a2->hwnd) )
  {
LABEL_20:
    LOBYTE(v3) = *((_DWORD *)this + 64) == 0;
    return v3;
  }
  *((_DWORD *)this + 64) = 0;
  AppropriateElement = CHWNDView::_FindAppropriateElement(this, this, a2->hwnd);
  if ( !AppropriateElement )
    AppropriateElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  v18 = AppropriateElement;
  if ( !AppropriateElement )
  {
    DUI_WalkIUnknownElements(
      this,
      (void (__fastcall *)(char *, const unsigned __int16 *))CHWNDView::s_FindInputObjectWithFocus,
      (const unsigned __int16 *)&v18);
    AppropriateElement = v18;
  }
  if ( a2->wParam != 117 || !AppropriateElement )
  {
    UID::UID((UID *)&v17, (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate);
    v19[1] = v17;
    KeyState = GetKeyState(16);
    v14 = 9;
    v21 = 1;
    v19[0] = 0LL;
    if ( KeyState >= 0 )
      v14 = 11;
    v20 = v14;
    v15 = v18;
    if ( !v18 )
      v15 = this;
    DirectUI::Element::FireEvent(v15, (struct DirectUI::Event *)v19, 1, 0);
    goto LABEL_20;
  }
  v7 = GetKeyState(16);
  v8 = v18;
  v9 = (v7 >> 15) & 0xFFFFFFFE;
  FrameForElement = CHWNDView::GetFrameForElement(v18);
  v11 = v8;
  do
  {
    AdjacentElement = CHWNDView::GetAdjacentElement(v11, v9 + 11);
    v11 = AdjacentElement;
    if ( !AdjacentElement )
      break;
    if ( FrameForElement != CHWNDView::GetFrameForElement(AdjacentElement) )
    {
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v11 + 168LL))(v11);
      return 1;
    }
  }
  while ( v11 != v8 );
  return v3;
}
