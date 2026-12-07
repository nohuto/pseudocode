/*
 * XREFs of ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z
 * Callers:
 *     ?_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ
 */

__int64 __fastcall CDefView::GetStatus(CDefView *this, enum DEFVIEWSTATUS *a2)
{
  *(_DWORD *)a2 = (*((_DWORD *)this + 154) & 0x800000) == 0;
  if ( (unsigned int)CDefView::_IsItemCountPending((CDefView *)((char *)this - 272)) )
  {
    *(_DWORD *)a2 |= 2u;
  }
  if ( *((_DWORD *)this + 63) )
  {
    *(_DWORD *)a2 |= 4u;
  }
  if ( *((_DWORD *)this + 64) )
  {
    *(_DWORD *)a2 |= 8u;
  }
  return 0LL;
}
