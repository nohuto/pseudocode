/*
 * XREFs of ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1801ADBF4
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1801DEC64 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180018A7C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180225B64 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 */

void __fastcall CDefView::_OnWinIniChangeDesktop(HWND *this, __int64 a2, const unsigned __int16 *a3)
{
  if ( !a3 )
    goto LABEL_8;
  if ( !StrCmpICW(a3, L"RefreshDesktop") )
  {
    CDefView::_RefreshView(this, 0LL);
    return;
  }
  if ( StrCmpICW(a3, L"BufferedRefresh") )
  {
LABEL_8:
    if ( (unsigned __int64)(a2 - 20) <= 1 || a2 == 4161 )
      CDefView::_SetViewColors((CDefView *)this);
  }
  else if ( ((_DWORD)this[111] & 0x8000) == 0 )
  {
    SetTimer(this[90], 1uLL, 0x1388u, 0LL);
    *((_DWORD *)this + 222) |= 0x8000u;
  }
}
