/*
 * XREFs of ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180560B30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_DoNCPaint@CMenuDeskBar@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x18055FD64 (-_DoNCPaint@CMenuDeskBar@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_DoPaint@CMenuDeskBar@@IEAA_JPEAUHWND__@@PEAUHDC__@@K@Z @ 0x18055FE3C (-_DoPaint@CMenuDeskBar@@IEAA_JPEAUHWND__@@PEAUHDC__@@K@Z.c)
 *     ?_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z @ 0x1805604A0 (-_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z.c)
 *     ?v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180576CB0 (-v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LONG_PTR __fastcall CMenuDeskBar::v_WndProc(HWND *this, HWND a2, unsigned int a3, HDC a4, LPARAM lParam)
{
  HDC v5; // r14
  unsigned int v6; // r12d
  HWND v7; // rbp
  CMenuDeskBar *v8; // rdi
  LONG_PTR v9; // rbx
  HWND v10; // rcx
  __int64 v11; // rdx
  HDC WindowDC; // rax
  HDC v14; // rbx
  __int64 v15; // rax
  LPUNKNOWN punk[2]; // [rsp+30h] [rbp-A8h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+40h] [rbp-98h] BYREF

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v8 = (CMenuDeskBar *)this;
  if ( a3 <= 0x83 )
  {
    if ( a3 == 131 )
    {
      if ( !*((_DWORD *)this + 54) )
        return CBaseBar::v_WndProc((CBaseBar *)this, a2, a3, (unsigned __int64)a4, lParam);
      return 0LL;
    }
    if ( a3 == 6 )
    {
      if ( (_WORD)a4 )
      {
        v10 = this[18];
        if ( !v10 )
          goto LABEL_39;
        v11 = 2LL;
      }
      else
      {
        if ( ((_BYTE)this[24] & 1) == 0
          || this[18]
          || CMenuDeskBar::_IsMyParent((CMenuDeskBar *)(this - 5), (HWND)lParam) )
        {
          goto LABEL_39;
        }
        v10 = (HWND)((char *)v8 + 96);
        v11 = 1LL;
      }
      (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)v10 + 72LL))(v10, v11);
      goto LABEL_39;
    }
    if ( a3 != 15 )
    {
      if ( a3 == 22 )
      {
        if ( a4 )
          (*((void (__fastcall **)(char *, _QWORD))*(this - 3) + 5))((char *)this - 24, 0LL);
        goto LABEL_39;
      }
      if ( a3 != 61 )
      {
        if ( a3 == 129 )
          *((_DWORD *)this + 40) = ~(unsigned __int8)((unsigned int)GetWindowLongW(this[1], -20) >> 21) & 2;
        goto LABEL_39;
      }
      if ( (_DWORD)lParam != -3 )
        goto LABEL_39;
      punk[0] = 0LL;
      if ( (*((int (__fastcall **)(char *, SID *, GUID *, LPUNKNOWN *))*(this - 4) + 3))(
             (char *)this - 32,
             &SID_SMenuBandChild,
             &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
             punk) < 0 )
        goto LABEL_39;
      v9 = LresultFromObject(&IID_IAccessible, (WPARAM)v5, punk[0]);
      ((void (__fastcall *)(LPUNKNOWN))punk[0]->lpVtbl->Release)(punk[0]);
      return v9;
    }
    if ( !*((_DWORD *)this + 44) )
    {
      memset_0(&Paint, 0, sizeof(Paint));
      BeginPaint(v7, &Paint);
      CMenuDeskBar::_DoPaint((CMenuDeskBar *)((char *)v8 - 40), v7, Paint.hdc);
      EndPaint(v7, &Paint);
      return 0LL;
    }
LABEL_39:
    a4 = v5;
    a3 = v6;
    a2 = v7;
    this = (HWND *)v8;
    return CBaseBar::v_WndProc((CBaseBar *)this, a2, a3, (unsigned __int64)a4, lParam);
  }
  if ( a3 != 132 )
  {
    if ( a3 == 133 )
    {
      if ( *((_DWORD *)this + 54) )
        return 0LL;
      if ( (*((_BYTE *)this + 212) & 6) == 0 )
        goto LABEL_39;
      WindowDC = GetWindowDC(a2);
      v14 = WindowDC;
      if ( WindowDC )
      {
        CMenuDeskBar::_DoNCPaint((CMenuDeskBar *)((char *)v8 - 40), v7, WindowDC);
        ReleaseDC(v7, v14);
      }
    }
    else
    {
      if ( a3 != 791 )
      {
        if ( a3 != 792 || *((_DWORD *)this + 44) )
          goto LABEL_39;
        CMenuDeskBar::_DoPaint((CMenuDeskBar *)(this - 5), a2, a4);
        return 0LL;
      }
      if ( (*((_BYTE *)this + 212) & 6) == 0 || (lParam & 2) == 0 )
        goto LABEL_39;
      DefWindowProcW(a2, 0x317u, (WPARAM)a4, lParam);
      CMenuDeskBar::_DoNCPaint((CMenuDeskBar *)((char *)v8 - 40), v7, v5);
    }
    return 1LL;
  }
  v15 = CBaseBar::v_WndProc((CBaseBar *)this, a2, 0x84u, (unsigned __int64)a4, lParam);
  v9 = v15;
  if ( v15 == -1 )
    return 1LL;
  if ( v15 == 10 || v15 == 11 || v15 == 12 || v15 == 13 || v15 == 14 || v15 == 15 || v15 == 16 || v15 == 17 )
    return 18LL;
  return v9;
}
