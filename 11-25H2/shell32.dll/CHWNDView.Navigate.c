/*
 * XREFs of ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     ?GetAdjacentElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@H@Z
 *     ?GetFrameForElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 v15; // r8
  struct DirectUI::Element *v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-40h] BYREF
  struct DirectUI::Element *v19; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v20[4]; // [rsp+30h] [rbp-30h] BYREF
  int v21; // [rsp+50h] [rbp-10h]
  char v22; // [rsp+54h] [rbp-Ch]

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
  {
    AppropriateElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  }
  v19 = AppropriateElement;
  if ( !AppropriateElement )
  {
    DUI_WalkIUnknownElements(
      this,
      (void (__fastcall *)(char *, const unsigned __int16 *))CHWNDView::s_FindInputObjectWithFocus,
      (const unsigned __int16 *)&v19);
    AppropriateElement = v19;
  }
  if ( a2->wParam != 117 || !AppropriateElement )
  {
    UID::UID((UID *)&v18, (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate);
    v20[1] = v18;
    KeyState = GetKeyState(16);
    v14 = 9;
    v22 = 1;
    v20[0] = 0LL;
    LOBYTE(v15) = 1;
    if ( KeyState >= 0 )
    {
      v14 = 11;
    }
    v21 = v14;
    v16 = v19;
    if ( !v19 )
    {
      v16 = this;
    }
    DirectUI::Element::FireEvent((__int64)v16, (__int64)v20, v15, 0LL);
    goto LABEL_20;
  }
  v7 = GetKeyState(16);
  v8 = v19;
  v9 = (v7 >> 15) & 0xFFFFFFFE;
  FrameForElement = CHWNDView::GetFrameForElement(v19);
  v11 = v8;
  do
  {
    AdjacentElement = CHWNDView::GetAdjacentElement(v11, v9 + 11);
    v11 = AdjacentElement;
    if ( !AdjacentElement )
    {
      break;
    }
    if ( FrameForElement != CHWNDView::GetFrameForElement(AdjacentElement) )
    {
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v11 + 168LL))(v11);
      return 1;
    }
  }
  while ( v11 != v8 );
  return v3;
}
