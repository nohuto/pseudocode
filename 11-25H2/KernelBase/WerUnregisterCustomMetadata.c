/*
 * XREFs of WerUnregisterCustomMetadata @ 0x18012C7D0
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
