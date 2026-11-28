/*
 * XREFs of ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180135B00
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncFont@HWNDFloat@@IEAAXXZ @ 0x180135A44 (-SyncFont@HWNDFloat@@IEAAXXZ.c)
 *     ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ @ 0x180135DEC (-EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ.c)
 *     ?CreateHWND@CAppControlHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x180135F70 (-CreateHWND@CAppControlHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ @ 0x1801362E0 (-SyncBackground@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncText@HWNDFloat@@IEAAXXZ @ 0x1801364EC (-SyncText@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x180136610 (-SyncVisible@HWNDFloat@@IEAAXH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall HWNDFloat::OnHosted(HWND *this, struct DirectUI::Element *a2)
{
  HWND v4; // rax
  HWND hWndParent; // rsi
  HMODULE ModuleHandleW; // rax
  HCURSOR CursorW; // rax
  bool IsRTL; // al
  HWND Window; // rax
  HWND v10; // rdx
  HWND (__fastcall *v11)(CAppControlHost *__hidden, HWND); // rax
  HWND v12; // rax
  LONG_PTR WindowLongPtrW; // rax
  struct HGADGET__ *DisplayNode; // rax
  _QWORD *v15; // rbx
  HWND v16; // rcx
  struct DirectUI::DeferCycle *DeferObject; // rax
  tagWNDCLASSEXW wcx; // [rsp+60h] [rbp-29h] BYREF

  DirectUI::Element::OnHosted((DirectUI::Element *)this, a2);
  v4 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 360LL))(a2);
  hWndParent = v4;
  if ( *((_BYTE *)this + 200) )
  {
    *((_BYTE *)this + 200) = 0;
    wcx.cbSize = 80;
    memset_0(&wcx.style, 0, 0x4CuLL);
    ModuleHandleW = GetModuleHandleW(0LL);
    if ( GetClassInfoExW(ModuleHandleW, L"FloatNotifySink", &wcx) )
      goto LABEL_21;
    memset_0(&wcx, 0, sizeof(wcx));
    wcx.cbSize = 80;
    wcx.style = 0x4000;
    wcx.hInstance = GetModuleHandleW(0LL);
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    wcx.hbrBackground = (HBRUSH)6;
    wcx.hCursor = CursorW;
    wcx.lpfnWndProc = (WNDPROC)DefWindowProcW;
    wcx.lpszClassName = L"FloatNotifySink";
    if ( RegisterClassExW(&wcx) )
    {
LABEL_21:
      IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
      Window = CreateWindowExW(
                 (unsigned __int8)IsRTL << 22,
                 L"FloatNotifySink",
                 0LL,
                 0x46000000u,
                 0,
                 0,
                 0,
                 0,
                 hWndParent,
                 0LL,
                 0LL,
                 0LL);
      this[27] = Window;
      if ( Window )
      {
        AttachWndProcW(Window, HWNDFloat::_SinkWndProc, this);
        HWNDFloat::EnsureFont((HWNDFloat *)this);
        v10 = this[27];
        v11 = (HWND (__fastcall *)(CAppControlHost *__hidden, HWND))*((_QWORD *)*this + 49);
        v12 = v11 == CAppControlHost::CreateHWND
            ? CAppControlHost::CreateHWND((CAppControlHost *)this, v10)
            : v11((CAppControlHost *)this, v10);
        this[26] = v12;
        if ( v12 )
        {
          WindowLongPtrW = GetWindowLongPtrW(v12, -4);
          this[28] = (HWND)WindowLongPtrW;
          if ( WindowLongPtrW )
          {
            AttachWndProcW(this[26], HWNDFloat::_CtrlWndProc, this);
            DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)this);
            SetGadgetStyle(DisplayNode, 0x4000LL, 0x4000LL);
          }
        }
      }
    }
    v15 = this + 27;
  }
  else
  {
    v15 = this + 27;
    v16 = this[27];
    if ( v16 )
      SetParent(v16, v4);
  }
  if ( *v15 && this[26] )
  {
    HWNDFloat::SyncFont(this);
    HWNDFloat::SyncBackground((HWNDFloat *)this);
    HWNDFloat::SyncVisible((HWNDFloat *)this, 0);
    HWNDFloat::SyncText((HWNDFloat *)this);
  }
  DeferObject = DirectUI::Element::GetDeferObject((DirectUI::Element *)this);
  if ( DeferObject )
    DirectUI::Element::_SetGroupChanges((struct DirectUI::Element *)this, 1, DeferObject);
}
