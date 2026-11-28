/*
 * XREFs of ?DisableIconOverlaysForProcess@CShellIconGlobalSettings@@UEAAJXZ @ 0x180463180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellIconGlobalSettings::DisableIconOverlaysForProcess(CShellIconGlobalSettings *this)
{
  if ( !g_fLoadExternalOverlays )
    g_fOverlaysEnabled = 0;
  return 0LL;
}
