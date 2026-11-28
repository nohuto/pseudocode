/*
 * XREFs of ?AddRef@CMenuStaticToolbar@@UEAAKXZ @ 0x1801C7D70
 * Callers:
 *     ?AddRef@CMenuStaticToolbar@@W7EAAKXZ @ 0x18057F7E0 (-AddRef@CMenuStaticToolbar@@W7EAAKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x18057F7F0 (-AddRef@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@WII@EAAKXZ @ 0x18057F810 (-AddRef@CMenuStaticToolbar@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMenuStaticToolbar::AddRef(CMenuToolbarBase *this)
{
  return CMenuToolbarBase::AddRef(this);
}
