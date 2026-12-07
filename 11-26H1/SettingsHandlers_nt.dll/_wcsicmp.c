/*
 * XREFs of _wcsicmp
 * Callers:
 *     ?DisableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_N@Z
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z
 *     ?FindImeInList@InstallLayoutOrTipPrivateHelpers@@SAPEAUInputContainer@@AEAVCInputList@@GPEBG1@Z
 *     LookupPreVistaLangId
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp((__int64)String1, (__int64)String2);
}
