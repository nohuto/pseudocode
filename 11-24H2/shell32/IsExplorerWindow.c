/*
 * XREFs of IsExplorerWindow @ 0x18013E05C
 * Callers:
 *     ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x18013DFC0 (-FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     InitOnceExecuteOnce_0 @ 0x1802381C0 (InitOnceExecuteOnce_0.c)
 */

_BOOL8 __fastcall IsExplorerWindow(HWND hWnd)
{
  unsigned __int16 v2; // bx

  InitOnceExecuteOnce_0(&InitOnce, lambda_4d9b9e51c2828a2f445583dbda053d96_::_lambda_invoker_cdecl_, 0LL, 0LL);
  v2 = g_atomCabinetClass;
  return (unsigned __int16)GetClassLongW(hWnd, -32) == v2;
}
