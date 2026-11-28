/*
 * XREFs of SHFusionCreateDialogParam @ 0x18058BC48
 * Callers:
 *     ?IndicateProgress@@YAXPEBGH@Z @ 0x1802CE818 (-IndicateProgress@@YAXPEBGH@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x180388D40 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 * Callees:
 *     SHActivateContext @ 0x180011684 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800116F4 (SHDeactivateContext.c)
 *     DelayLoadCC @ 0x1800609EC (DelayLoadCC.c)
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
