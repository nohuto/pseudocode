/*
 * XREFs of ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z
 *     ?SHIsExplorerIniChange@@YAK_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuStaticToolbar::OnWinEvent(
        HWND *this,
        __int64 a2,
        UINT a3,
        WPARAM a4,
        const WCHAR *lParam,
        __int64 *a6)
{
  unsigned int v9; // esi
  DWORD SysColor; // eax

  if ( a3 != 123 )
  {
    v9 = 1;
    (*((void (__fastcall **)(HWND *, __int64))*this + 1))(this, a2);
    if ( a3 != 78 )
    {
      if ( a3 != 21 )
      {
        if ( a3 != 26 )
        {
          if ( a3 != 785 )
          {
LABEL_6:
            (*((void (__fastcall **)(HWND *))*this + 2))(this);
            return v9;
          }
          InvalidateRect(this[2], 0LL, 0);
          SendMessageW(this[2], 0x311u, a4, (LPARAM)lParam);
LABEL_8:
          v9 = 0;
          goto LABEL_6;
        }
        if ( (unsigned int)SHIsExplorerIniChange(a4, lParam) != -1 && a4 != 42 )
        {
          goto LABEL_6;
        }
        (*((void (__fastcall **)(HWND *, __int64, __int64))*this + 9))(this, 0xFFFFFFFFLL, 1LL);
        (*((void (__fastcall **)(HWND *))*this + 16))(this);
      }
      SysColor = GetSysColor(7);
      SendMessageW(this[2], 0x458u, 0LL, SysColor);
      SendMessageW(this[2], a3, a4, (LPARAM)lParam);
      InvalidateRect(this[2], 0LL, 1);
      goto LABEL_8;
    }
    *a6 = (*((__int64 (__fastcall **)(HWND *, const WCHAR *))*this + 39))(this, lParam);
    goto LABEL_8;
  }
  *a6 = CMenuStaticToolbar::_OnContextMenu((CMenuStaticToolbar *)this, a2, (unsigned __int64)lParam);
  return 0LL;
}
