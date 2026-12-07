/*
 * XREFs of ?Release@CMenuStaticToolbar@@WII@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CToolbarMenu@@UEAAKXZ
 */

__int64 __fastcall CMenuStaticToolbar::Release(__int64 a1)
{
  return CToolbarMenu::Release((CMenuToolbarBase *)(a1 - 136));
}
