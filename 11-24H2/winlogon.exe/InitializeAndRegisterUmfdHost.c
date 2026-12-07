/*
 * XREFs of ?InitializeAndRegisterUmfdHost@@YAXPEAX@Z
 * Callers:
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ
 *     ?WinLogonBootShell@@YAKH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall InitializeAndRegisterUmfdHost(void *a1)
{
  EnterCriticalSection(&g_csNamedEscape);
  ((void (__fastcall *)(_QWORD, const wchar_t *, __int64))g_pfnNamedEscape)(0LL, L"UmfdHost", 19LL);
  LeaveCriticalSection(&g_csNamedEscape);
}
