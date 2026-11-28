/*
 * XREFs of ?Release@CToolbarMenu@@UEAAKXZ @ 0x1801E7E40
 * Callers:
 *     ?Release@CToolbarMenu@@W7EAAKXZ @ 0x18056F680 (-Release@CToolbarMenu@@W7EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x18056F690 (-Release@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WII@EAAKXZ @ 0x18056F6B0 (-Release@CMenuStaticToolbar@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CToolbarMenu::Release(CToolbarMenu *this)
{
  return CMenuToolbarBase::Release(this);
}
