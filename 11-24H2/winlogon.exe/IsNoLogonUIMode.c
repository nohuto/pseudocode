/*
 * XREFs of ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReleaseUIContext@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     IsWinLogonExtPresent
 */

_BOOL8 __fastcall IsNoLogonUIMode(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  return *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 1 || !IsWinLogonExtPresent();
}
