/*
 * XREFs of ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x1800A4C10
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x180093120 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1800A4590 (-_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800A4C74 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::GetStatus(CDefView *this, enum DEFVIEWSTATUS *a2)
{
  *(_DWORD *)a2 = (*((_DWORD *)this + 154) & 0x800000) == 0;
  if ( (unsigned int)CDefView::_IsItemCountPending((CDefView *)((char *)this - 272)) )
    *(_DWORD *)a2 |= 2u;
  if ( *((_DWORD *)this + 63) )
    *(_DWORD *)a2 |= 4u;
  if ( *((_DWORD *)this + 64) )
    *(_DWORD *)a2 |= 8u;
  return 0LL;
}
