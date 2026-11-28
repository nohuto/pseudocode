/*
 * XREFs of ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180565580
 * Callers:
 *     ?QueryInterface@CMenuToolbarBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805655F0 (-QueryInterface@CMenuToolbarBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056A380 (-QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056F5D0 (-QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180570A80 (-QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006EB60 (-QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::QueryInterface(CMenuBand **this, const struct _GUID *a2, CMenuBand ***a3)
{
  void **v5; // r8
  IID *v6; // r9
  unsigned int v7; // ebx

  v7 = 0;
  if ( IsEqualGUID(a2, &CLSID_MenuToolbarBase) && v5 )
  {
    (*((void (__fastcall **)(CMenuBand **))*this + 1))(this);
    *a3 = this;
  }
  else
  {
    return (unsigned int)CMenuBand::QueryInterface(this[5], v6, v5);
  }
  return v7;
}
