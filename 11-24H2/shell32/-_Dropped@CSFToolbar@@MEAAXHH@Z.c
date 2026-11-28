/*
 * XREFs of ?_Dropped@CSFToolbar@@MEAAXHH@Z @ 0x180573440
 * Callers:
 *     ?_Dropped@CMenuSFToolbar@@MEAAXHH@Z @ 0x18056B330 (-_Dropped@CMenuSFToolbar@@MEAAXHH@Z.c)
 * Callees:
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x18053BE44 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x180575748 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFToolbar::_Dropped(CSFToolbar *this, __int64 a2, int a3)
{
  *((_DWORD *)this + 92) |= 0x100400u;
  CSFToolbar::_RememberOrder(this);
  (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 136LL))(this);
  if ( a3 )
  {
    if ( (*((_DWORD *)this + 92) & 0x40000) != 0 )
      CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 184), *((HWND *)this + 30));
  }
}
