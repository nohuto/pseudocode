/*
 * XREFs of GetLastError_0
 * Callers:
 *     ?GetHResultFromLastError@Common@@YAJXZ
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
