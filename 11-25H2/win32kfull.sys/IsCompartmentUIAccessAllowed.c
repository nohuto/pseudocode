/*
 * XREFs of ?IsCompartmentUIAccessAllowed@@YA_NPEBUtagPROCESSINFO@@0@Z
 * Callers:
 *     xxxProcessNotifyWinEvent
 * Callees:
 *     <none>
 */

bool __fastcall IsCompartmentUIAccessAllowed(const struct tagPROCESSINFO *a1, const struct tagPROCESSINFO *a2)
{
  char v2; // bl

  v2 = 0;
  if ( *((int *)a1 + 3) < 0 )
  {
    return (unsigned __int8)tagPROCESSINFO::IsUIAccessAllowedByAntiTamperPolicy((__int64)a2) != 0;
  }
  return v2;
}
