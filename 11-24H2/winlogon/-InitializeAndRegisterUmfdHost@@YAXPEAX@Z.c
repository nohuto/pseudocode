/*
 * XREFs of ?InitializeAndRegisterUmfdHost@@YAXPEAX@Z @ 0x14003FDA4
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14005A4D0 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x1400A5544 (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall InitializeAndRegisterUmfdHost(void *a1)
{
  EnterCriticalSection(&g_csNamedEscape);
  ((void (__fastcall *)(_QWORD, const wchar_t *, __int64))g_pfnNamedEscape)(0LL, L"UmfdHost", 19LL);
  LeaveCriticalSection(&g_csNamedEscape);
}
