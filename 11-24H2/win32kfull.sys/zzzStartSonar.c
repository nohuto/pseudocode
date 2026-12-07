/*
 * XREFs of zzzStartSonar
 * Callers:
 *     EditionHandleSonarKeyEvent
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DrawSonar@@YAXPEAUHDC__@@@Z
 *     ?SonarStart@Mouse@InputTraceLogging@@SAXAEBUtagPOINT@@I@Z
 *     __security_check_cookie
 *     _MonitorFromPoint
 *     StopSonar
 *     zzzAnimateFade
 *     zzzStartFade
 */

Gre::Base *__fastcall zzzStartSonar(__int64 a1)
{
  const struct tagPOINT *UserSessionState; // rbx
  __int64 v2; // rcx
  const struct tagPOINT *v3; // rdi
  __int64 v4; // rcx
  INT v5; // edx
  __int64 v6; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  Gre::Base *result; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  _BYTE v11[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  struct tagRECT v13; // [rsp+40h] [rbp-28h] BYREF

  UserSessionState = (const struct tagPOINT *)W32GetUserSessionState(a1);
  v3 = UserSessionState + 2169;
  v4 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v2) + 21056) + 4960LL);
  UserSessionState[2169] = (const struct tagPOINT)v4;
  v5 = *(unsigned __int16 *)(*(_QWORD *)(MonitorFromPoint(v4, 2u, 0x12u) + 40) + 60LL);
  UserSessionState[2170].x = v5;
  UserSessionState[2168].y = EngMulDiv(100, v5, 96);
  if ( *(_DWORD *)(W32GetUserSessionState(v6) + 44224) )
  {
    StopSonar();
  }
  InputTraceLogging::Mouse::SonarStart(UserSessionState + 2169);
  v13.left = v3->x - UserSessionState[2168].y;
  v13.right = UserSessionState[2168].y + v3->x;
  v13.top = UserSessionState[2169].y - UserSessionState[2168].y;
  v13.bottom = UserSessionState[2168].y + UserSessionState[2169].y;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  result = (Gre::Base *)CreateFadeInternal(0LL, (struct _POINTL *)&v13, 1000, 192, CurrentThreadDpiAwarenessContext);
  if ( result )
  {
    DrawSonar(result);
    v12 = 0LL;
    v11[0] = 0;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v11);
    zzzStartFade(v9);
    zzzAnimateFade(v10);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v11);
    return (Gre::Base *)1;
  }
  return result;
}
