/*
 * XREFs of SetProtocolType
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     ??4?$SGRDPgProtocolType@G@@QEAAAEAGAEBG@Z
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 *     RetrieveCurrentDisplayState
 *     UserIsRemoteAndNotDisconnectConnection
 */

__int64 __fastcall SetProtocolType(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int16 v18; // [rsp+30h] [rbp+8h] BYREF

  v18 = a1;
  v1 = (unsigned __int16)a1;
  SGRDPgProtocolType<unsigned short>::operator=(a1, &v18);
  *(_DWORD *)(W32GetUserSessionState(v3, v2) + 308) = v1;
  if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v5, v4, v6) )
  {
    UserSessionState = W32GetUserSessionState(v8, v7);
    v8 = 0LL;
    *(_QWORD *)(UserSessionState + 56272) = 0LL;
  }
  result = W32GetUserSessionState(v8, v7);
  if ( !*(_WORD *)(result + 56328) )
  {
    RetrieveCurrentDisplayState(v12, v11);
    v15 = W32GetUserSessionState(v14, v13);
    CInputGlobals::UpdateLastInputTime(
      *(unsigned __int64 **)(v15 + 3056),
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      9u);
    result = W32GetUserSessionState(v17, v16);
    *(_DWORD *)(result + 2784) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  return result;
}
