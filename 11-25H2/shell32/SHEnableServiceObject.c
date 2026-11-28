/*
 * XREFs of SHEnableServiceObject @ 0x1801A5170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHEnableServiceObject(__int128 *a1, int a2)
{
  return _TrayLoadInProc(a1, (unsigned int)(a2 != 0) + 2);
}
