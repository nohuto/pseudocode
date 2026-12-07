/*
 * XREFs of SHEnableServiceObject
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z
 */

__int64 __fastcall SHEnableServiceObject(__int128 *a1, int a2)
{
  return _TrayLoadInProc(a1, (unsigned int)(a2 != 0) + 2);
}
