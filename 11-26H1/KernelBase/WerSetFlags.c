/*
 * XREFs of WerSetFlags @ 0x1800A8EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerSetFlags(DWORD dwFlags)
{
  return WerpSetFlags(dwFlags);
}
