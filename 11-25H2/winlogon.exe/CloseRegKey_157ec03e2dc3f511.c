/*
 * XREFs of ?CloseRegKey@@YAXPEAUHKEY__@@@Z
 * Callers:
 *     ReadGpPolicyDword
 * Callees:
 *     <none>
 */

void __fastcall CloseRegKey(HKEY a1)
{
  if ( a1 )
  {
    RegCloseKey(a1);
  }
}
