/*
 * XREFs of ?v_UpdateIconSize@CMenuSFToolbar@@UEAAHIH@Z @ 0x18057F680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSFToolbar::v_UpdateIconSize(CMenuSFToolbar *this, unsigned int a2, int a3)
{
  if ( a2 == -1 )
    a2 = (*((_DWORD *)this - 2) >> 27) & 3;
  *((_DWORD *)this + 13) = a2;
  return CSFToolbar::_UpdateIconSize((CMenuSFToolbar *)((char *)this - 376), a2, a3);
}
