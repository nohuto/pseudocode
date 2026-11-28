/*
 * XREFs of ?_SaveOrderStream@CSFToolbar@@MEAAJXZ @ 0x1805757A0
 * Callers:
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x18055CEE0 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18056D750 (-_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     SHSendChangeMenuNotify @ 0x180536AB4 (SHSendChangeMenuNotify.c)
 */

__int64 __fastcall CSFToolbar::_SaveOrderStream(CSFToolbar *this, __int64 a2, __int64 a3)
{
  if ( (*((_DWORD *)this + 92) & 0x100000) == 0 )
    return 1LL;
  SHSendChangeMenuNotify((__int64)this, 2, a3, *((const void **)this + 26));
  *((_DWORD *)this + 92) &= ~0x100000u;
  return 0LL;
}
