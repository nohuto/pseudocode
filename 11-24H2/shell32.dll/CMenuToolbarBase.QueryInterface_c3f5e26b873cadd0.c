/*
 * XREFs of ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuToolbarBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CMenuToolbarBase::QueryInterface(CMenuBand **this, struct _GUID *a2, CMenuBand ***a3)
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
