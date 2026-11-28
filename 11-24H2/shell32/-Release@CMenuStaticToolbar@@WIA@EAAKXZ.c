/*
 * XREFs of ?Release@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x18056F690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMenuStaticToolbar::Release(__int64 a1)
{
  return CToolbarMenu::Release((CToolbarMenu *)(a1 - 128));
}
