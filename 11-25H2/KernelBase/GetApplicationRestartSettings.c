/*
 * XREFs of GetApplicationRestartSettings @ 0x1801180D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall GetApplicationRestartSettings(
        HANDLE hProcess,
        PWSTR pwzCommandline,
        PDWORD pcchSize,
        PDWORD pdwFlags)
{
  return WerpGetRestartCommandLine(hProcess, pwzCommandline, pcchSize, pdwFlags);
}
