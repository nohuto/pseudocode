/*
 * XREFs of ?GetSite@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CMenuToolbarBase::GetSite(CMenuToolbarBase *this, struct _GUID *a2, void **a3)
{
  CMenuBand *v3; // rcx

  v3 = (CMenuBand *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    return CMenuBand::QueryInterface(v3, a2, a3);
  }
  else
  {
    return 2147500037LL;
  }
}
