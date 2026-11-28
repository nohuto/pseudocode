/*
 * XREFs of _wcsicmp @ 0x18000DA04
 * Callers:
 *     LookupPreVistaLangId @ 0x18023B334 (LookupPreVistaLangId.c)
 *     ?DisableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_N@Z @ 0x18025F04C (-DisableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_N@Z.c)
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x18025F2DC (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?FindImeInList@InstallLayoutOrTipPrivateHelpers@@SAPEAUInputContainer@@AEAVCInputList@@GPEBG1@Z @ 0x18026016C (-FindImeInList@InstallLayoutOrTipPrivateHelpers@@SAPEAUInputContainer@@AEAVCInputList@@GPEBG1@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
