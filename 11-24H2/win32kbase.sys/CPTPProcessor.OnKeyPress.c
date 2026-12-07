/*
 * XREFs of ?OnKeyPress@CPTPProcessor@@CAX_N@Z
 * Callers:
 *     ?OnKeyEvent@CPTPProcessor@@SAXE_N@Z
 * Callees:
 *     ApiSetTraceLoggingPTPAAPKeyPress
 */

void __fastcall CPTPProcessor::OnKeyPress(unsigned __int8 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 QuadPart; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8

  v4 = a1;
  ApiSetTraceLoggingPTPAAPKeyPress(a1, a2, a3, a4);
  QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
  UserSessionState = W32GetUserSessionState(v7, v6, v8);
  _InterlockedExchange64(
    (volatile __int64 *)(W32GetUserSessionState(
                           _InterlockedExchange64(
                             (volatile __int64 *)(UserSessionState + 8 * (v4 ^ 1) + 3296),
                             QuadPart),
                           v10,
                           v11)
                       + 8 * (v4 ^ 1)
                       + 17784),
    QuadPart);
}
