/*
 * XREFs of SHFusionCreateDialogParam @ 0x18057B698
 * Callers:
 *     ?IndicateProgress@@YAXPEBGH@Z @ 0x1802CCF98 (-IndicateProgress@@YAXPEBGH@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x180381690 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 * Callees:
 *     DelayLoadCC @ 0x180031E8C (DelayLoadCC.c)
 *     SHActivateContext @ 0x18009CB08 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x18009CB78 (SHDeactivateContext.c)
 */

HWND __fastcall SHFusionCreateDialogParam(
        __int64 a1,
        const WCHAR *a2,
        HWND a3,
        INT_PTR (__cdecl *a4)(HWND, UINT, WPARAM, LPARAM),
        LPARAM dwInitParam)
{
  HINSTANCE v5; // rbp
  HWND DialogParamW; // rbx
  ULONG_PTR ulCookie; // [rsp+40h] [rbp+8h] BYREF

  v5 = g_hinst;
  ulCookie = 0LL;
  if ( !SHActivateContext(&ulCookie) )
    return 0LL;
  if ( g_hActCtx != (HANDLE)-3LL )
    DelayLoadCC();
  DialogParamW = CreateDialogParamW(v5, a2, a3, a4, dwInitParam);
  SHDeactivateContext(ulCookie);
  return DialogParamW;
}
