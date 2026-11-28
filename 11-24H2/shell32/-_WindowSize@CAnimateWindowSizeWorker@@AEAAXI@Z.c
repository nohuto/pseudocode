/*
 * XREFs of ?_WindowSize@CAnimateWindowSizeWorker@@AEAAXI@Z @ 0x180435654
 * Callers:
 *     ?s_WindowSize@CAnimateWindowSizeWorker@@CAXII_K00@Z @ 0x180435790 (-s_WindowSize@CAnimateWindowSizeWorker@@CAXII_K00@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_ComputeAnimation@CAnimateWindowSizeWorker@@AEAAXKPEAUtagSIZE@@@Z @ 0x180435498 (-_ComputeAnimation@CAnimateWindowSizeWorker@@AEAAXKPEAUtagSIZE@@@Z.c)
 */

void __fastcall CAnimateWindowSizeWorker::_WindowSize(CAnimateWindowSizeWorker *this, UINT uTimerID)
{
  DWORD Time; // esi
  DPI_AWARENESS_CONTEXT WindowDpiAwarenessContext; // rax
  DPI_AWARENESS_CONTEXT v6; // rdi
  struct tagSIZE cy; // [rsp+50h] [rbp+8h] BYREF

  Time = timeGetTime();
  WindowDpiAwarenessContext = GetWindowDpiAwarenessContext(*(HWND *)this);
  v6 = SetThreadDpiAwarenessContext(WindowDpiAwarenessContext);
  if ( Time - *((_DWORD *)this + 9) < *((_DWORD *)this + 6) )
  {
    cy = 0LL;
    CAnimateWindowSizeWorker::_ComputeAnimation(this, Time, &cy);
    SetWindowPos(
      *(HWND *)this,
      0LL,
      *((_DWORD *)this + 10) - cy.cx,
      *((_DWORD *)this + 11),
      cy.cx,
      cy.cy,
      *((_DWORD *)this + 12) | 0x400);
  }
  else
  {
    timeKillEvent(uTimerID);
    SetWindowPos(
      *(HWND *)this,
      0LL,
      *((_DWORD *)this + 10) - *((_DWORD *)this + 4),
      *((_DWORD *)this + 11),
      *((_DWORD *)this + 4),
      *((_DWORD *)this + 5),
      *((_DWORD *)this + 12));
    PostMessageW(*(HWND *)this, *((_DWORD *)this + 8), 0LL, 0LL);
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  SetThreadDpiAwarenessContext(v6);
}
