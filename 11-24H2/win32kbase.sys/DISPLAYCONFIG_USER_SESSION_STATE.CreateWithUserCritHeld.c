/*
 * XREFs of ?CreateWithUserCritHeld@DISPLAYCONFIG_USER_SESSION_STATE@@SA?AV1@XZ
 * Callers:
 *     NtUserGetDisplayConfigBufferSizes
 *     NtUserQueryDisplayConfig
 * Callees:
 *     UserRemoteConnectedSessionUsingWddm
 */

__int64 __fastcall DISPLAYCONFIG_USER_SESSION_STATE::CreateWithUserCritHeld(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  char v6; // bl
  bool v7; // zf
  char v8; // al
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  _DWORD *v13; // rcx
  __int64 i; // rdx
  __int64 result; // rax

  v6 = 1;
  if ( !*(_WORD *)(W32GetUserSessionState(a1, a2) + 56328)
    || (v7 = (unsigned int)UserRemoteConnectedSessionUsingWddm(v4, v3, v5) == 0, v8 = 0, !v7) )
  {
    v8 = 1;
  }
  *(_BYTE *)a1 = v8;
  *(_BYTE *)(a1 + 1) = (unsigned int)UserRemoteConnectedSessionUsingWddm(v4, v3, v5) != 0;
  UserSessionState = W32GetUserSessionState(v10, v9);
  v12 = *(_QWORD *)(UserSessionState + 44528);
  v13 = (_DWORD *)(v12 + 4);
  if ( !*(_BYTE *)(v12 + 8) )
  {
    v13 = *(_DWORD **)(UserSessionState + 44528);
  }
  *(_DWORD *)(a1 + 4) = *v13;
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v13) + 88) + 1096LL); i; i = *(_QWORD *)(i + 128) )
  {
    if ( (*(_DWORD *)(i + 160) & 0x800000) != 0 )
    {
      goto LABEL_9;
    }
  }
  v6 = 0;
LABEL_9:
  result = a1;
  *(_BYTE *)(a1 + 8) = v6;
  return result;
}
