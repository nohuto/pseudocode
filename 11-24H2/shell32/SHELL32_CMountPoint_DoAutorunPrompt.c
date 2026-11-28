/*
 * XREFs of SHELL32_CMountPoint_DoAutorunPrompt @ 0x180303A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall SHELL32_CMountPoint_DoAutorunPrompt(void *a1)
{
  return SHCreateThread((LPTHREAD_START_ROUTINE)_AutorunPromptThreadProc, a1, 0x28u, 0LL);
}
