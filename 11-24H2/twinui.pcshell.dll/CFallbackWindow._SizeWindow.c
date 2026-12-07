/*
 * XREFs of ?_SizeWindow@CFallbackWindow@@AEAAXPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?CompleteInitialization@CFallbackWindow@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveShellHookService@@@Z
 *     ?DisplaySettingsChange@CFallbackWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?MoveToMonitor@CFallbackWindow@@UEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CFallbackWindow::_SizeWindow(HWND *this, struct IImmersiveMonitor *a2)
{
  __int64 v2; // rax
  int X[4]; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a2;
  *(_OWORD *)X = 0LL;
  if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(v2 + 72))(a2, X) >= 0 )
  {
    SetWindowPos(this[5], 0LL, X[0], X[1], 0, 0, 0x414u);
  }
}
