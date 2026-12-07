/*
 * XREFs of ?IsPatternSupported@UIDisplayModeButtonProxy@@SA_NPEAVElement@DirectUI@@@Z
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
  {
    return (unsigned __int8)DirectUI::Element::GetEnabled((__int64)a1) != 0;
  }
  return v1;
}
