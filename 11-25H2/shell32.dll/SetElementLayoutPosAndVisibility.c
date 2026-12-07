/*
 * XREFs of ?SetElementLayoutPosAndVisibility@@YAXQEAVElement@DirectUI@@I_N@Z
 * Callers:
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z
 * Callees:
 *     <none>
 */

void __fastcall SetElementLayoutPosAndVisibility(struct DirectUI::Element *const a1, __int64 a2, char a3)
{
  unsigned int v3; // edi
  __int64 v6; // rdx

  v3 = a2;
  LOBYTE(a2) = a3;
  DirectUI::Element::SetVisible((__int64)a1, a2);
  LOBYTE(v6) = a3;
  DirectUI::Element::SetEnabled((__int64)a1, v6);
  DirectUI::Element::SetLayoutPos((__int64)a1, v3);
}
