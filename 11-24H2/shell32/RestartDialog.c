/*
 * XREFs of RestartDialog @ 0x180292320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall RestartDialog(HWND hwnd, PCWSTR pszPrompt, DWORD dwReturn)
{
  return RestartDialogEx(hwnd, pszPrompt, dwReturn, 0);
}
