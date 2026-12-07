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

Gre::Base *__fastcall zzzStartSonar(__int64 a1, __int64 a2)
{
  const struct tagPOINT *UserSessionState; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  const struct tagPOINT *v5; // rdi
  __int64 v6; // rcx
  INT v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  Gre::Base *result; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _BYTE v17[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18; // [rsp+38h] [rbp-30h]
  struct tagRECT v19; // [rsp+40h] [rbp-28h] BYREF

  UserSessionState = (const struct tagPOINT *)W32GetUserSessionState(a1, a2);
  v5 = UserSessionState + 2169;
  v6 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v4, v3) + 21056) + 4960LL);
  UserSessionState[2169] = (const struct tagPOINT)v6;
  v7 = *(unsigned __int16 *)(*(_QWORD *)(MonitorFromPoint(v6, 2u, 0x12u) + 40) + 60LL);
  UserSessionState[2170].x = v7;
  UserSessionState[2168].y = EngMulDiv(100, v7, 96);
  if ( *(_DWORD *)(W32GetUserSessionState(v9, v8) + 44224) )
  {
    StopSonar();
  }
  InputTraceLogging::Mouse::SonarStart(UserSessionState + 2169);
  v19.left = v5->x - UserSessionState[2168].y;
  v19.right = UserSessionState[2168].y + v5->x;
  v19.top = UserSessionState[2169].y - UserSessionState[2168].y;
  v19.bottom = UserSessionState[2168].y + UserSessionState[2169].y;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext((unsigned int)v19.top, v10);
  result = (Gre::Base *)CreateFadeInternal(0LL, (struct _RECTL *)&v19, 1000, 192, CurrentThreadDpiAwarenessContext);
  if ( result )
  {
    DrawSonar(result);
    v18 = 0LL;
    v17[0] = 0;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v17);
    zzzStartFade(v14, v13);
    zzzAnimateFade(v16, v15);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
    return (Gre::Base *)1;
  }
  return result;
}
