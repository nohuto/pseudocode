/*
 * XREFs of WerUnregisterCustomMetadata @ 0x180136260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerUnregisterCustomMetadata(PCWSTR key)
{
  return WerpUnregisterMetadata((__int64)key);
}
