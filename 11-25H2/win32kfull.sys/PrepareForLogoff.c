/*
 * XREFs of PrepareForLogoff
 * Callers:
 *     NtUserPrepareForLogoff
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     PopAndFreeAlwaysW32ThreadLock
 *     RegisterPerUserKeyboardIndicators
 */

__int64 PrepareForLogoff()
{
  struct tagTHREADINFO *v0; // rdi
  __int64 v1; // rdx
  __int64 v2; // rcx
  HANDLE v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 ProfileUserName; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+48h] [rbp-10h]

  v0 = PtiCurrent();
  if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v0 + 58), 128LL) )
  {
    return 0LL;
  }
  v4 = *(HANDLE *)(W32GetUserSessionState(v2, v1) + 51056);
  if ( PsGetThreadProcessId(*(PETHREAD *)v0) == v4 && !*(_WORD *)(W32GetUserSessionState(v6, v5) + 56328) )
  {
    v7 = *(_QWORD *)(*((_QWORD *)v0 + 58) + 664LL);
    if ( v7 )
    {
      if ( *(_DWORD *)(v7 + 184) || *(_DWORD *)(v7 + 188) )
      {
        v13 = 0LL;
        v11 = 0LL;
        v12 = -1LL;
        ProfileUserName = CreateProfileUserName((__int64)&v11);
        RegisterPerUserKeyboardIndicators(ProfileUserName, v9);
        if ( v12 != -1 )
        {
          PopAndFreeAlwaysW32ThreadLock((__int64)&v11, v10);
        }
      }
    }
  }
  return 1LL;
}
