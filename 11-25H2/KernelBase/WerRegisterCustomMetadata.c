/*
 * XREFs of WerRegisterCustomMetadata @ 0x18010DE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterCustomMetadata(PCWSTR key, PCWSTR value)
{
  return WerpRegisterMetadata((wchar_t *)key, (wchar_t *)value);
}
