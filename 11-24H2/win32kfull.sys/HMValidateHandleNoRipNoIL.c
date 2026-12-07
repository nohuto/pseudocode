/*
 * XREFs of HMValidateHandleNoRipNoIL
 * Callers:
 *     xxxDDETrackGetMessageHook
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall HMValidateHandleNoRipNoIL(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 *v10; // r14
  __int16 v11; // ax

  v3 = 0LL;
  PtiCurrent(a1, a2);
  v6 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(v6 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v6);
    v9 = *(_DWORD *)(W32GetUserSessionState(v8) + 21080) * (unsigned int)(unsigned __int16)a1
       + *(_QWORD *)(UserSessionState + 21072);
    v10 = (__int64 *)HMPkheFromPhe(v9);
    v6 = 0x7FFFLL;
    v11 = WORD1(a1) & 0x7FFF;
    if ( ((WORD1(a1) & 0x7FFF) == *(_WORD *)(v9 + 26)
       || v11 == 0x7FFF
       || !v11 && PsGetCurrentProcessWow64Process(0x7FFFLL))
      && (*(_BYTE *)(v9 + 25) & 1) == 0
      && *(_BYTE *)(v9 + 24) == 11 )
    {
      v3 = *v10;
    }
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent(v6, v5) + 134, 0, 0) & 0x20000000) != 0 )
  {
    return -(__int64)((unsigned int)ValidateHandleSecure(a1, 1LL) != 0) & v3;
  }
  return v3;
}
