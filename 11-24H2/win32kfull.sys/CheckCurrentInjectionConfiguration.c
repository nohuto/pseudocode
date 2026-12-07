/*
 * XREFs of ?CheckCurrentInjectionConfiguration@@YAXXZ
 * Callers:
 *     NtUserInitializeTouchInjection
 *     xxxInjectTouchInput
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RealizePendingRecreateTouchInjectionDevices@@YAHPEAUtagPROCESSINFO@@H@Z
 */

void __fastcall CheckCurrentInjectionConfiguration(__int64 a1, __int64 a2)
{
  int v2; // edi
  struct tagPROCESSINFO *v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v2 = 0;
  v3 = (struct tagPROCESSINFO *)*((_QWORD *)PtiCurrent(a1, a2) + 58);
  v4 = *((_QWORD *)v3 + 111);
  if ( *(_DWORD *)(W32GetUserSessionState(v5) + 20456) == 1 || v4 && *(_DWORD *)(v4 + 52) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v6) + 20456) )
    {
      v2 = 1;
      *(_DWORD *)(W32GetUserSessionState(v7) + 20456) = 0;
    }
    RealizePendingRecreateTouchInjectionDevices(v3, v2);
  }
}
