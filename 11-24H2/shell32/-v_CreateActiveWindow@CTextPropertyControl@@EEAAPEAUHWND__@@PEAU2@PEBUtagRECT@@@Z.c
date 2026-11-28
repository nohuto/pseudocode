/*
 * XREFs of ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x18040F7A0
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionCreateWindowEx @ 0x18009CA10 (SHFusionCreateWindowEx.c)
 *     SetWindowSubclass @ 0x1800C9FD8 (SetWindowSubclass.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180125564 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180136288 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ?_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z @ 0x1801E1934 (-_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsVarTypeInteger@@YAHG@Z @ 0x18040D294 (-IsVarTypeInteger@@YAHG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HWND __fastcall CTextPropertyControl::v_CreateActiveWindow(
        CTextPropertyControl *this,
        HWND hWnd,
        const struct tagRECT *a3)
{
  int v3; // ebx
  int v6; // r10d
  DWORD v7; // ecx
  HFONT v8; // rdx
  HWND v9; // rbx
  HFONT Font; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  LONG WindowLongW; // eax
  HWND Window; // [rsp+60h] [rbp-38h] BYREF
  LPARAM lParam; // [rsp+68h] [rbp-30h] BYREF
  unsigned __int16 v17; // [rsp+70h] [rbp-28h] BYREF

  v3 = *((_DWORD *)this + 90);
  v6 = GetWindowLongW(hWnd, -20) & 0x2000;
  v7 = v6 | 0x200;
  if ( (*((_BYTE *)this + 144) & 4) == 0 )
    v7 = v6;
  Window = SHFusionCreateWindowEx(
             v7,
             L"EDIT",
             0LL,
             v3 != 0 ? 1142952004 : 1140850880,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             *((HWND *)this + 14),
             (HMENU)0x100,
             g_hinst,
             this);
  v9 = Window;
  if ( Window )
  {
    Font = CPropertyControlBase::GetFont(this, v8);
    SendMessageW(Window, 0x30u, (WPARAM)Font, 0LL);
    SendMessageW(Window, 0xD3u, 3uLL, 0LL);
    CTextPropertyControl::_SetEditText(this, Window);
    if ( (*((_BYTE *)this + 144) & 8) != 0 )
    {
      v11 = *((_QWORD *)this + 11);
      lParam = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPARAM *))(*(_QWORD *)v11 + 56LL))(v11, &lParam) >= 0 )
      {
        SendMessageW(Window, 0x1501u, 0LL, lParam);
        CoTaskMemFree((LPVOID)lParam);
      }
    }
    ShowWindow(Window, 5);
    if ( !SetWindowSubclass(Window, (SUBCLASSPROC)CTextPropertyControl::s_subclassProc, 0x100uLL, (DWORD_PTR)this) )
    {
      SafeDestroyWindow(&Window);
      v9 = Window;
    }
    v12 = *((_QWORD *)this + 11);
    v17 = 0;
    if ( (*(int (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v12 + 40LL))(v12, &v17) >= 0
      && IsVarTypeInteger(v17) )
    {
      WindowLongW = GetWindowLongW(v9, -16);
      SetWindowLongW(v9, -16, WindowLongW | 0x2000);
    }
    SendMessageW(v9, 0x150Au, 8uLL, 8LL);
  }
  return v9;
}
