/*
 * XREFs of ?_FlashChevron@CMenuToolbarBase@@MEAAXXZ @ 0x180565FB0
 * Callers:
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x18056CCE4 (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::_FlashChevron(CMenuToolbarBase *this)
{
  WPARAM v2; // r8

  if ( *((_DWORD *)this + 15) != -1 )
  {
    v2 = *((int *)this + 15);
    *((_BYTE *)this + 68) = 0;
    SendMessageW(*((HWND *)this + 2), 0x406u, v2, 0LL);
    SetTimer(*((HWND *)this + 2), 0x8007uLL, 0x64u, 0LL);
  }
}
