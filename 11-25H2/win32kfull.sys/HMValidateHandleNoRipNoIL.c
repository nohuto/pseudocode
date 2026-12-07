/*
 * XREFs of HMValidateHandleNoRipNoIL
 * Callers:
 *     xxxDDETrackGetMessageHook
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall HMValidateHandleNoRipNoIL(__int64 a1)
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
  __int64 *v11; // r14
  __int16 v12; // ax

  v2 = 0LL;
  PtiCurrent();
  v6 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 21056);
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(v6 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    v10 = *(_DWORD *)(W32GetUserSessionState(v9, v8) + 21080) * (unsigned int)(unsigned __int16)a1
        + *(_QWORD *)(UserSessionState + 21072);
    v11 = (__int64 *)HMPkheFromPhe(v10);
    v12 = WORD1(a1) & 0x7FFF;
    if ( ((WORD1(a1) & 0x7FFF) == *(_WORD *)(v10 + 26)
       || v12 == 0x7FFF
       || !v12 && PsGetCurrentProcessWow64Process(0x7FFFLL))
      && (*(_BYTE *)(v10 + 25) & 1) == 0
      && *(_BYTE *)(v10 + 24) == 11 )
    {
      v2 = *v11;
    }
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 0x20000000) != 0 )
  {
    return -(__int64)((unsigned int)ValidateHandleSecure(a1, 1LL) != 0) & v2;
  }
  return v2;
}
