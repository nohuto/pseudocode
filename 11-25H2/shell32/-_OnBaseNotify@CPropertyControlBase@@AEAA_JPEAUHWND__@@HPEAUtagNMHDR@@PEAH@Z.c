/*
 * XREFs of ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z @ 0x1804BDC00
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BE340 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z @ 0x1804BD86C (-_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804BE09C (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::_OnBaseNotify(
        CPropertyControlBase *this,
        HWND a2,
        __int64 a3,
        struct tagNMHDR *a4,
        int *a5)
{
  __int64 v5; // rbx
  HWND v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rdx
  void (__fastcall *v13)(CPropertyControlBase *, __int64, _QWORD, __int64, struct _MARGINS *); // rax
  HWND *v14; // r15
  HWND v15; // rcx
  tagPOINT Points[2]; // [rsp+40h] [rbp-30h] BYREF
  struct _MARGINS v18; // [rsp+50h] [rbp-20h] BYREF

  v5 = 0LL;
  *a5 = 0;
  if ( !a4 )
    return v5;
  v8 = (HWND)*((_QWORD *)this + 16);
  if ( !v8 || a4->hwndFrom != v8 )
    return v5;
  switch ( a4->code )
  {
    case 0xFFFFFDEE:
      v14 = (HWND *)((char *)this + 240);
      if ( *((_QWORD *)this + 30)
        || (*(int (__fastcall **)(char *, HWND *))(*((_QWORD *)this + 9) + 152LL))((char *)this + 72, v14) >= 0 )
      {
        v15 = *v14;
        a4[1].hwndFrom = *v14;
        if ( lstrlenW((LPCWSTR)v15) > 1000 )
          *((_WORD *)a4[1].hwndFrom + 1000) = 0;
      }
      goto LABEL_15;
    case 0xFFFFFDF6:
      CoTaskMemFree(*((LPVOID *)this + 30));
      *((_QWORD *)this + 30) = 0LL;
      *((_DWORD *)this + 53) = 0;
      Points[0] = 0LL;
      if ( !GetCursorPos(Points) || WindowFromPoint(Points[0]) != *((HWND *)this + 14) )
        CPropertyControlBase::_SetDesiredState(this, 0, 2);
LABEL_15:
      *a5 = 1;
      return v5;
    case 0xFFFFFDF7:
      v9 = *(_QWORD *)this;
      v10 = *((_QWORD *)this + 14);
      *(_OWORD *)&Points[0].x = 0LL;
      (*(void (__fastcall **)(CPropertyControlBase *, __int64, _QWORD, tagPOINT *))(v9 + 176))(this, v10, 0LL, Points);
      MapWindowPoints(*((HWND *)this + 14), 0LL, Points, 2u);
      v11 = *((unsigned int *)this + 51);
      v12 = *((_QWORD *)this + 14);
      v13 = *(void (__fastcall **)(CPropertyControlBase *, __int64, _QWORD, __int64, struct _MARGINS *))(*(_QWORD *)this + 184LL);
      v18 = 0LL;
      v13(this, v12, 0LL, v11, &v18);
      _IndentRect(&v18, (struct tagRECT *)Points);
      SendMessageW(*((HWND *)this + 16), 0x41Fu, 1uLL, (LPARAM)Points);
      SetWindowPos(*((HWND *)this + 16), 0LL, Points[0].x, Points[0].y, 0, 0, 0x11u);
      LODWORD(a4[1].hwndFrom) |= 0x10u;
      v5 = 1LL;
      *((_DWORD *)this + 53) = 1;
      *a5 = 1;
      break;
  }
  return v5;
}
