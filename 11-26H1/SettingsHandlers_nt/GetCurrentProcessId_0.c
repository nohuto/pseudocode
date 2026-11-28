/*
 * XREFs of GetCurrentProcessId_0 @ 0x18000DE54
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180223840 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
