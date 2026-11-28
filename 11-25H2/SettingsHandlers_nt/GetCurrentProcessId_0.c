/*
 * XREFs of GetCurrentProcessId_0 @ 0x18005EB15
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18004240C (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
