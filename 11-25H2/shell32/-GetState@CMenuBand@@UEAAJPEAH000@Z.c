/*
 * XREFs of ?GetState@CMenuBand@@UEAAJPEAH000@Z @ 0x180566120
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x1800BC068 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 */

__int64 __fastcall CMenuBand::GetState(CMenuBand *this, int *a2, int *a3, int *a4, int *a5)
{
  int v5; // edi

  v5 = 1;
  *a2 = *((_WORD *)this + 105) & 1;
  *a3 = (*((_DWORD *)this + 52) >> 1) & 1;
  if ( !(unsigned int)CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 128)) || (*((_BYTE *)this + 212) & 2) == 0 )
    v5 = 0;
  *a4 = v5;
  *a5 = *((_DWORD *)this + 44) & 0x80000;
  return 0LL;
}
