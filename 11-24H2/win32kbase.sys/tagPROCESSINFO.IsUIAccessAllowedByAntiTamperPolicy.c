/*
 * XREFs of ?IsUIAccessAllowedByAntiTamperPolicy@tagPROCESSINFO@@QEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall tagPROCESSINFO::IsUIAccessAllowedByAntiTamperPolicy(tagPROCESSINFO *this)
{
  return (*((_BYTE *)this + 1128) & 1) == 0;
}
