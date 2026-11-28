/*
 * XREFs of ?SetElementLayoutPosAndVisibility@@YAXQEAVElement@DirectUI@@I_N@Z @ 0x18019EB1C
 * Callers:
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x18019EAB4 (-ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SetElementLayoutPosAndVisibility(struct DirectUI::Element *const a1, int a2, bool a3)
{
  DirectUI::Element::SetVisible(a1, a3);
  DirectUI::Element::SetEnabled(a1, a3);
  DirectUI::Element::SetLayoutPos(a1, a2);
}
