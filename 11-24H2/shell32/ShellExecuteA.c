/*
 * XREFs of ShellExecuteA @ 0x1802440B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HINSTANCE __stdcall ShellExecuteA(
        HWND hwnd,
        LPCSTR lpOperation,
        LPCSTR lpFile,
        LPCSTR lpParameters,
        LPCSTR lpDirectory,
        INT nShowCmd)
{
  return __imp_ShellExecuteA(hwnd, lpOperation, lpFile, lpParameters, lpDirectory, nShowCmd);
}
