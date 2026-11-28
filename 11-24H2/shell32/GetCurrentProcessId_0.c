/*
 * XREFs of GetCurrentProcessId_0 @ 0x180237D8A
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18001A338 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
