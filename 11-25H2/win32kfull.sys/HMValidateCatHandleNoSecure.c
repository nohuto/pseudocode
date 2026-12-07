/*
 * XREFs of HMValidateCatHandleNoSecure
 * Callers:
 *     UpdateMonitorForWindowAndChildren
 *     xxxDDETrackGetMessageHook
 *     xxxInheritWindowMonitor
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall HMValidateCatHandleNoSecure(int a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r14

  v2 = 0LL;
  PtiCurrent();
  v6 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 21056);
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(v6 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    v10 = *(_DWORD *)(W32GetUserSessionState(v9, v8) + 21080) * (unsigned int)(unsigned __int16)a1
        + *(_QWORD *)(UserSessionState + 21072);
    v12 = HMPkheFromPhe(v10);
    LOWORD(a1) = HIWORD(a1) & 0x7FFF;
    if ( ((HIWORD(a1) & 0x7FFF) == *(_WORD *)(v10 + 26)
       || (_WORD)a1 == 0x7FFF
       || !(_WORD)a1 && PsGetCurrentProcessWow64Process(v11))
      && *(_BYTE *)(v10 + 24) == 1 )
    {
      return *(_QWORD *)v12;
    }
  }
  return v2;
}
