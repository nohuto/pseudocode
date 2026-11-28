/*
 * XREFs of ?IsPatternSupported@UIDisplayModeButtonProxy@@SA_NPEAVElement@DirectUI@@@Z @ 0x180497340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall UIDisplayModeButtonProxy::IsPatternSupported(struct DirectUI::Element *a1)
{
  char v1; // bl

  v1 = 0;
  if ( a1 )
    return DirectUI::Element::GetEnabled(a1);
  return v1;
}
