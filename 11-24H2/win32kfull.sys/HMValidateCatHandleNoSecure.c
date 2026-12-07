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

__int64 __fastcall HMValidateCatHandleNoSecure(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 UserSessionState; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r14

  v2 = a1;
  v3 = 0LL;
  PtiCurrent(a1, a2);
  v5 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
  if ( (unsigned __int64)(unsigned __int16)v2 < *(_QWORD *)(v5 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v5);
    v8 = *(_DWORD *)(W32GetUserSessionState(v7) + 21080) * (unsigned int)(unsigned __int16)v2
       + *(_QWORD *)(UserSessionState + 21072);
    v10 = HMPkheFromPhe(v8);
    LOWORD(v2) = HIWORD(v2) & 0x7FFF;
    if ( ((HIWORD(v2) & 0x7FFF) == *(_WORD *)(v8 + 26)
       || (_WORD)v2 == 0x7FFF
       || !(_WORD)v2 && PsGetCurrentProcessWow64Process(v9))
      && *(_BYTE *)(v8 + 24) == 1 )
    {
      return *(_QWORD *)v10;
    }
  }
  return v3;
}
