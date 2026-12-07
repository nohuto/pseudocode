/*
 * XREFs of ?s_WndProc@FocusHoldingTank@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HoldingTankWindowForwardedActivation@StartWindowTelemetry@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

LRESULT __fastcall FocusHoldingTank::s_WndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rcx

  if ( a2 == 6 && (_WORD)a3 == 1 )
  {
    StartWindowTelemetry::HoldingTankWindowForwardedActivation((__int64)hWnd);
    WindowLongPtrW = GetWindowLongPtrW(hWnd, a2 - 27);
    if ( WindowLongPtrW )
    {
      v9 = *(_QWORD *)(WindowLongPtrW + 16);
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 120LL))(v9);
      }
    }
  }
  return DefWindowProcW(hWnd, a2, a3, a4);
}
