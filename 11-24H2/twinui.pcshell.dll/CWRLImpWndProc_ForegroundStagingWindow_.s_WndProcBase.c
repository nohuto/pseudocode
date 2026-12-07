/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VForegroundStagingWindow@@@@KA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@ForegroundStagingWindow@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall CWRLImpWndProc<ForegroundStagingWindow>::s_WndProcBase(HWND a1, UINT a2, WPARAM a3, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  HWND *v10; // rcx
  LRESULT (__fastcall *v11)(HWND *, HWND, UINT, WPARAM, LPARAM); // rax
  LRESULT v12; // rax
  LRESULT v13; // rbp
  LONG_PTR v15; // rbx

  if ( a2 == 129 )
  {
    v15 = *a4;
    if ( *a4 )
    {
      *(_QWORD *)(v15 + 24) = a1;
      SetWindowLongPtrW(a1, 0, v15);
      return (**(__int64 (__fastcall ***)(__int64, HWND, __int64, WPARAM, LONG_PTR *))(v15 + 16))(
               v15 + 16,
               a1,
               129LL,
               a3,
               a4);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, 0);
    v9 = WindowLongPtrW;
    if ( !WindowLongPtrW )
    {
      return DefWindowProcW(a1, a2, a3, (LPARAM)a4);
    }
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v10 = (HWND *)(v9 + 16);
    v11 = **(LRESULT (__fastcall ***)(HWND *, HWND, UINT, WPARAM, LPARAM))(v9 + 16);
    if ( v11 == ForegroundStagingWindow::v_WndProc )
    {
      v12 = ForegroundStagingWindow::v_WndProc(v10, a1, a2, a3, (LPARAM)a4);
    }
    else
    {
      v12 = v11(v10, a1, a2, a3, (LPARAM)a4);
    }
    v13 = v12;
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(a1, 0, 0LL);
      *(_QWORD *)(v9 + 24) = 0LL;
    }
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)v9 + 16LL))(v9);
    return v13;
  }
}
