/*
 * XREFs of ?CloseRegKey@@YAXPEAUHKEY__@@@Z @ 0x1400121B0
 * Callers:
 *     ReadGpPolicyDword @ 0x140012710 (ReadGpPolicyDword.c)
 * Callees:
 *     <none>
 */

void __fastcall CloseRegKey(HKEY a1)
{
  if ( a1 )
    RegCloseKey(a1);
}
