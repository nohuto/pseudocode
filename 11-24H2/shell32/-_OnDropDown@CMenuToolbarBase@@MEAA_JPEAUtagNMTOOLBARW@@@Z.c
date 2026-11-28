/*
 * XREFs of ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x180566120
 * Callers:
 *     ?_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x18056C790 (-_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 * Callees:
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18022F7D0 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x180565CF4 (-_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnDropDown(CMenuToolbarBase *this, struct tagNMTOOLBARW *a2)
{
  CMenuBand *v4; // rcx
  __int64 v5; // rdi
  unsigned __int16 v6; // r8

  if ( GetKeyState(1) >= 0 )
  {
    v6 = 1;
    goto LABEL_9;
  }
  v4 = (CMenuBand *)*((_QWORD *)this + 5);
  v5 = 2LL;
  if ( a2->iItem != *((_DWORD *)v4 + 36) )
  {
    if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 120LL))(this) & 8) == 0 )
      return v5;
    v6 = 0;
LABEL_9:
    *((_DWORD *)this + 30) |= 0x40u;
    return CMenuToolbarBase::_DropDownOrExec(this, a2->iItem, v6);
  }
  if ( (*((_BYTE *)this + 120) & 2) == 0 )
  {
    CMenuBand::_SubMenuOnSelect(v4, 1u);
    v5 = 0LL;
  }
  *((_DWORD *)this + 30) |= 0x40u;
  return v5;
}
