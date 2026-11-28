/*
 * XREFs of ?BaseDlgWndProc@CBaseDlg@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1804C4A40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBaseDlg::BaseDlgWndProc(HWND hWnd, unsigned int a2, __int64 a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  v9 = WindowLongPtrW;
  if ( a2 == 272 )
  {
    v9 = *(_QWORD *)(a4 + 48);
    if ( v9 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 44));
      *(_QWORD *)(v9 + 8) = hWnd;
      SetWindowLongPtrW(hWnd, -21, v9);
      SetForegroundWindow(hWnd);
      return (*(__int64 (__fastcall **)(LONG_PTR, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, a2, a3, a4);
    }
  }
  else if ( WindowLongPtrW )
  {
    return (*(__int64 (__fastcall **)(LONG_PTR, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, a2, a3, a4);
  }
  return 0LL;
}
