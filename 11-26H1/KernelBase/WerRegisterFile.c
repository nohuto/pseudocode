/*
 * XREFs of WerRegisterFile @ 0x1800A6C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterFile(PCWSTR pwzFile, WER_REGISTER_FILE_TYPE regFileType, DWORD dwFlags)
{
  return WerpRegisterFile((wchar_t *)pwzFile);
}
