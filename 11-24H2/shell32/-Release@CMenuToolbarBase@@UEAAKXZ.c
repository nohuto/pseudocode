/*
 * XREFs of ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x180130F30
 * Callers:
 *     ?Release@CToolbarMenu@@UEAAKXZ @ 0x1801E7E40 (-Release@CToolbarMenu@@UEAAKXZ.c)
 *     ?Release@CMenuToolbarBase@@W7EAAKXZ @ 0x180565600 (-Release@CMenuToolbarBase@@W7EAAKXZ.c)
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180569D40 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Release@CFlyoutMenuCallback@@UEAAKXZ @ 0x18056A4D0 (-Release@CFlyoutMenuCallback@@UEAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@UEAAKXZ @ 0x18056A530 (-Release@CMenuSFToolbar@@UEAAKXZ.c)
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18056F990 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMenuToolbarBase::Release(CMenuToolbarBase *this)
{
  CQuickLinks *v1; // rcx

  v1 = (CQuickLinks *)*((_QWORD *)this + 5);
  if ( v1 )
    return CQuickLinks::Release(v1);
  else
    return 0;
}
