/*
 * XREFs of ?s_WndProc@CInputLimiterNetAddr@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1802C4380
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802C4304 (-_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInputLimiterNetAddr::s_WndProc(HWND a1, unsigned int a2, __int64 a3, struct tagNC_ADDRESS *a4)
{
  HWND *WindowLongPtrW; // rax
  HWND *v9; // rbp
  __int64 v10; // r14
  HWND *v12; // rax
  HWND *v13; // rbx

  WindowLongPtrW = (HWND *)GetWindowLongPtrW(a1, nIndex);
  v9 = WindowLongPtrW;
  if ( WindowLongPtrW )
  {
    v10 = CInputLimiterNetAddr::_WndProc(WindowLongPtrW, a1, a2, a3, a4);
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(a1, nIndex, 0LL);
      operator delete(v9, (const struct std::nothrow_t *)0x10);
    }
    return v10;
  }
  else if ( a2 == 129 )
  {
    v12 = (HWND *)operator new(0x10uLL);
    v13 = v12;
    if ( v12 )
    {
      *((_DWORD *)v12 + 1) = 265;
      v12[1] = a1;
      if ( a1 )
      {
        SetWindowLongPtrW(a1, nIndex, (LONG_PTR)v12);
        return CInputLimiterNetAddr::_WndProc(v13, a1, 0x81u, a3, a4);
      }
      operator delete(v12, (const struct std::nothrow_t *)0x10);
    }
    return 0LL;
  }
  else
  {
    return ((__int64 (__fastcall *)(HWND, _QWORD, __int64, struct tagNC_ADDRESS *))qword_1807477C0)(a1, a2, a3, a4);
  }
}
