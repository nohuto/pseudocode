/*
 * XREFs of CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_1e3049a001acea43e056f4d6d0c9d1b2___ @ 0x1802D1020
 * Callers:
 *     _lambda_301046dd49aaf2d31746fdbaada8ce10_::operator() @ 0x1802D1C70 (_lambda_301046dd49aaf2d31746fdbaada8ce10_--operator().c)
 * Callees:
 *     ?GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x18010D300 (-GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_1d38ecf7419a3eaf0856f86e74a3d2bb___ @ 0x1802D0C9C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_1d38ecf7419a3eaf0856f86e74a3d2bb___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_1e3049a001acea43e056f4d6d0c9d1b2___(
        __int64 a1,
        RudeWindowTraceLogging::CalculateRudeWindows *a2,
        HWND a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v13[3]; // [rsp+28h] [rbp-60h] BYREF
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF

  v9 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)(a1 + 800) + 120LL))(
         *(_QWORD *)(a1 + 800),
         a3,
         0LL);
  v10 = *(_QWORD *)(a1 + 800);
  v12 = v9;
  v14 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, HWND, __int128 *))(*(_QWORD *)v10 + 104LL))(v10, a3, &v14) )
  {
    v13[0] = &v12;
    v13[1] = a5;
    v13[2] = &v14;
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_1d38ecf7419a3eaf0856f86e74a3d2bb___(v11, a4, (__int64)v13);
  }
  else
  {
    RudeWindowTraceLogging::CalculateRudeWindows::GetWindowRectFailed(a2, a3);
  }
}
