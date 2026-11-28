/*
 * XREFs of ?_UpdateButtons@CMenuBand@@AEAAXH@Z @ 0x18022D198
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18006F180 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x180070770 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuBand::_UpdateButtons(CMenuBand *this, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  v4 = *((_QWORD *)this + 25);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
  v5 = *((_QWORD *)this + 26);
  if ( v5 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 80LL))(v5, a2);
  *((_DWORD *)this + 84) &= ~0x80000u;
}
