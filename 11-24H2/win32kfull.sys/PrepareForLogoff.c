/*
 * XREFs of PrepareForLogoff
 * Callers:
 *     NtUserPrepareForLogoff
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     PopAndFreeAlwaysW32ThreadLock
 *     RegisterPerUserKeyboardIndicators
 */

__int64 __fastcall PrepareForLogoff(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v2; // rdi
  __int64 v3; // rcx
  HANDLE v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 ProfileUserName; // rax
  __int64 v9; // rdx
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+48h] [rbp-10h]

  v2 = PtiCurrent(a1, a2);
  if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v2 + 58), 128LL) )
  {
    return 0LL;
  }
  v5 = *(HANDLE *)(W32GetUserSessionState(v3) + 51056);
  if ( PsGetThreadProcessId(*(PETHREAD *)v2) == v5 && !*(_WORD *)(W32GetUserSessionState(v6) + 56328) )
  {
    v7 = *(_QWORD *)(*((_QWORD *)v2 + 58) + 664LL);
    if ( v7 )
    {
      if ( *(_DWORD *)(v7 + 184) || *(_DWORD *)(v7 + 188) )
      {
        v12 = 0LL;
        v10 = 0LL;
        v11 = -1LL;
        ProfileUserName = CreateProfileUserName((__int64)&v10);
        RegisterPerUserKeyboardIndicators(ProfileUserName);
        if ( v11 != -1 )
        {
          PopAndFreeAlwaysW32ThreadLock((__int64)&v10, v9);
        }
      }
    }
  }
  return 1LL;
}
