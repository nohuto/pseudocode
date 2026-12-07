/*
 * XREFs of ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateHWND@CAppControlHost@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ
 *     ?SyncFont@HWNDFloat@@IEAAXXZ
 *     ?SyncText@HWNDFloat@@IEAAXXZ
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall HWNDFloat::OnHosted(HWNDFloat *this, struct DirectUI::Element *a2)
{
  HWND v4; // rax
  HWND hWndParent; // rsi
  HMODULE ModuleHandleW; // rax
  HCURSOR CursorW; // rax
  unsigned __int8 IsRTL; // al
  HWND Window; // rax
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(CAppControlHost *, __int64); // rax
  HWND v12; // rax
  LONG_PTR WindowLongPtrW; // rax
  __int64 DisplayNode; // rax
  _QWORD *v15; // rbx
  HWND v16; // rcx
  __int64 DeferObject; // rax
  tagWNDCLASSEXW wcx; // [rsp+60h] [rbp-29h] BYREF

  DirectUI::Element::OnHosted(this, a2);
  v4 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 360LL))(a2);
  hWndParent = v4;
  if ( *((_BYTE *)this + 200) )
  {
    *((_BYTE *)this + 200) = 0;
    wcx.cbSize = 80;
    memset_0(&wcx.style, 0, 0x4CuLL);
    ModuleHandleW = GetModuleHandleW(0LL);
    if ( GetClassInfoExW(ModuleHandleW, L"FloatNotifySink", &wcx) )
    {
      goto LABEL_21;
    }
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
      IsRTL = DirectUI::Element::IsRTL((__int64)this);
      Window = CreateWindowExW(IsRTL << 22, L"FloatNotifySink", 0LL, 0x46000000u, 0, 0, 0, 0, hWndParent, 0LL, 0LL, 0LL);
      *((_QWORD *)this + 27) = Window;
      if ( Window )
      {
        AttachWndProcW((__int64)Window, (__int64)HWNDFloat::_SinkWndProc, (__int64)this);
        HWNDFloat::EnsureFont(this);
        v10 = *((_QWORD *)this + 27);
        v11 = *(__int64 (__fastcall **)(CAppControlHost *, __int64))(*(_QWORD *)this + 392LL);
        v12 = (HWND)(v11 == CAppControlHost::CreateHWND ? CAppControlHost::CreateHWND(this, v10) : v11(this, v10));
        *((_QWORD *)this + 26) = v12;
        if ( v12 )
        {
          WindowLongPtrW = GetWindowLongPtrW(v12, -4);
          *((_QWORD *)this + 28) = WindowLongPtrW;
          if ( WindowLongPtrW )
          {
            AttachWndProcW(*((_QWORD *)this + 26), (__int64)HWNDFloat::_CtrlWndProc, (__int64)this);
            DisplayNode = DirectUI::Element::GetDisplayNode((__int64)this);
            SetGadgetStyle(DisplayNode, 0x4000LL, 0x4000LL);
          }
        }
      }
    }
    v15 = (_QWORD *)((char *)this + 216);
  }
  else
  {
    v15 = (_QWORD *)((char *)this + 216);
    v16 = (HWND)*((_QWORD *)this + 27);
    if ( v16 )
    {
      SetParent(v16, v4);
    }
  }
  if ( *v15 && *((_QWORD *)this + 26) )
  {
    HWNDFloat::SyncFont((HWND *)this);
    HWNDFloat::SyncBackground(this);
    HWNDFloat::SyncVisible((HWND *)this, 0);
    HWNDFloat::SyncText((HWND *)this);
  }
  DeferObject = DirectUI::Element::GetDeferObject((__int64)this);
  if ( DeferObject )
  {
    DirectUI::Element::_SetGroupChanges((__int64)this, 1LL, DeferObject);
  }
}
