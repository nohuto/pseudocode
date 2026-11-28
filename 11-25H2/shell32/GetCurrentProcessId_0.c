/*
 * XREFs of GetCurrentProcessId_0 @ 0x180234676
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800F6A08 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
