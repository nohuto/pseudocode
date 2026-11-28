/*
 * XREFs of ?v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180576CB0
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180560B30 (-v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CheckForwardWinEvent@CBaseBar@@IEAAHI_K_JPEA_J@Z @ 0x180576918 (-_CheckForwardWinEvent@CBaseBar@@IEAAHI_K_JPEA_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBaseBar::v_WndProc(CBaseBar *this, HWND a2, UINT a3, HDC a4, _QWORD *lParam)
{
  HTHEME v8; // rax
  HWND v9; // rcx
  void (*v10)(void); // rax
  void *v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF

  v12 = 0LL;
  if ( a3 <= 0x4E )
  {
    switch ( a3 )
    {
      case 0x4Eu:
        return (*(__int64 (__fastcall **)(char *, __int64, HDC, _QWORD *))(*((_QWORD *)this - 5) + 80LL))(
                 (char *)this - 40,
                 78LL,
                 a4,
                 lParam);
      case 1u:
        v10 = *(void (**)(void))(*((_QWORD *)this - 5) + 96LL);
        break;
      case 5u:
        v10 = *(void (**)(void))(*((_QWORD *)this - 5) + 88LL);
        break;
      case 0x14u:
        if ( *((_QWORD *)this + 11)
          || (v8 = OpenThemeData(*((HWND *)this + 1), L"Toolbar"), (*((_QWORD *)this + 11) = v8) != 0LL) )
        {
          v9 = (HWND)*((_QWORD *)this + 1);
          Rect = 0LL;
          GetClientRect(v9, &Rect);
          DrawThemeBackground(*((HTHEME *)this + 11), a4, 0, 0, &Rect, 0LL);
          return 1LL;
        }
        return v12;
      default:
        if ( a3 == 21 || a3 == 26 || a3 - 43 <= 1 )
          goto LABEL_9;
        return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
    }
    goto LABEL_16;
  }
  if ( a3 == 123 )
  {
LABEL_9:
    CBaseBar::_CheckForwardWinEvent((CBaseBar *)((char *)this - 40), a3, (__int64)a4, lParam, &v12);
    return v12;
  }
  if ( a3 != 273 )
  {
    if ( a3 != 279 && a3 != 288 && a3 != 785 )
    {
      if ( a3 == 794 )
      {
        v11 = (void *)*((_QWORD *)this + 11);
        if ( v11 )
          CloseThemeData(v11);
        *((_QWORD *)this + 11) = OpenThemeData(*((HWND *)this + 1), L"Toolbar");
        return v12;
      }
      if ( a3 != 1024 )
        return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
      *((_DWORD *)this + 17) = 0;
      v10 = *(void (**)(void))(*((_QWORD *)this - 5) + 104LL);
LABEL_16:
      v10();
      return v12;
    }
    goto LABEL_9;
  }
  return (*(__int64 (__fastcall **)(char *, __int64, HDC, _QWORD *))(*((_QWORD *)this - 5) + 72LL))(
           (char *)this - 40,
           273LL,
           a4,
           lParam);
}
