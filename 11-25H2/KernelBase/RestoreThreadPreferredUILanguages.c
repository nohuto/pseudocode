/*
 * XREFs of RestoreThreadPreferredUILanguages @ 0x1800FD1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl RestoreThreadPreferredUILanguages(const HSAVEDUILANGUAGES snapshot)
{
  if ( snapshot )
    RtlRestoreThreadPreferredUILanguages();
}
