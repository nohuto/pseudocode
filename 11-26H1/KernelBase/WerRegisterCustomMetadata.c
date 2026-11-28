/*
 * XREFs of WerRegisterCustomMetadata @ 0x1800A6010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterCustomMetadata(PCWSTR key, PCWSTR value)
{
  return WerpRegisterMetadata((wchar_t *)key, value);
}
