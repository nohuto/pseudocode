/*
 * XREFs of UpdateDelegationTargetForMouseInput
 * Callers:
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 * Callees:
 *     IsAnyDelegationEnabled
 *     IsCurrentSessionServiceSession
 *     IsKeyboardDelegationTarget
 *     SendMessageTo
 */

char __fastcall UpdateDelegationTargetForMouseInput(tagTHREADINFO *this)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int ThreadId; // eax
  _DWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v12; // [rsp+28h] [rbp-20h]
  int v13; // [rsp+38h] [rbp-10h]
  int v14; // [rsp+3Ch] [rbp-Ch]

  LODWORD(UserSessionState) = IsCurrentSessionServiceSession();
  if ( !(_DWORD)UserSessionState )
  {
    LOBYTE(UserSessionState) = IsAnyDelegationEnabled(v4, v3);
    if ( (_BYTE)UserSessionState )
    {
      LOBYTE(UserSessionState) = IsKeyboardDelegationTarget(this, v5);
      if ( !(_BYTE)UserSessionState )
      {
        UserSessionState = W32GetUserSessionState(v7, v6);
        if ( *(_DWORD *)(*(_QWORD *)(UserSessionState + 20784) + 4LL) )
        {
          v8 = *((_QWORD *)this + 58);
          v14 = 0;
          v12 = 0LL;
          v11[0] = *(_DWORD *)(v8 + 56);
          ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)this);
          v13 = 1;
          v11[1] = ThreadId;
          LOBYTE(UserSessionState) = SendMessageTo(2LL, v11, 32LL);
        }
      }
    }
  }
  return UserSessionState;
}
