/*
 * XREFs of ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180149400
 * Callers:
 *     ?OnWinEvent@CMenuSFToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18056A1A0 (-OnWinEvent@CMenuSFToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?OnWinEvent@CToolbarMenu@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180570960 (-OnWinEvent@CToolbarMenu@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ?SHIsExplorerIniChange@@YAK_K_J@Z @ 0x1801BECE0 (-SHIsExplorerIniChange@@YAK_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::OnWinEvent(HWND *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam, __int64 *a6)
{
  unsigned int v9; // edi
  DWORD SysColor; // eax

  v9 = 1;
  (*((void (__fastcall **)(HWND *, HWND))*this + 1))(this, a2);
  if ( a3 == 78 )
  {
    *a6 = (*((__int64 (__fastcall **)(HWND *, LPARAM))*this + 39))(this, lParam);
    goto LABEL_7;
  }
  if ( a3 == 21 )
  {
LABEL_12:
    SysColor = GetSysColor(7);
    SendMessageW(this[2], 0x458u, 0LL, SysColor);
    SendMessageW(this[2], a3, a4, lParam);
    InvalidateRect(this[2], 0LL, 1);
    goto LABEL_7;
  }
  if ( a3 != 26 )
  {
    if ( a3 != 785 )
      goto LABEL_5;
    InvalidateRect(this[2], 0LL, 0);
    SendMessageW(this[2], 0x311u, a4, lParam);
LABEL_7:
    v9 = 0;
    goto LABEL_5;
  }
  if ( SHIsExplorerIniChange(a4, lParam) == -1 || a4 == 42 )
  {
    (*((void (__fastcall **)(HWND *, __int64, __int64))*this + 9))(this, 0xFFFFFFFFLL, 1LL);
    (*((void (__fastcall **)(HWND *))*this + 16))(this);
    goto LABEL_12;
  }
LABEL_5:
  (*((void (__fastcall **)(HWND *))*this + 2))(this);
  return v9;
}
