/*
 * XREFs of RequestInputSinkInfoFromPoint
 * Callers:
 *     NtUserCompositionInputSinkLuidFromPoint
 *     NtUserCompositionInputSinkViewInstanceIdFromPoint
 * Callees:
 *     memset_0
 */

__int64 __fastcall RequestInputSinkInfoFromPoint(_OWORD *a1)
{
  unsigned int v2; // esi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  LONG v32; // ebx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  _OWORD v36[7]; // [rsp+30h] [rbp-78h] BYREF

  v2 = 0;
  while ( *(_DWORD *)(W32GetUserSessionState(a1) + 19936) )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v3) + 19980) != 1 )
    {
      *(_BYTE *)(W32GetUserSessionState(v4) + 19980) = 1;
      UserSessionState = W32GetUserSessionState(v5);
      v7 = UserSessionState + 20136;
      *(_OWORD *)(UserSessionState + 20136) = *a1;
      *(_OWORD *)(UserSessionState + 20152) = a1[1];
      *(_OWORD *)(UserSessionState + 20168) = a1[2];
      *(_OWORD *)(UserSessionState + 20184) = a1[3];
      *(_OWORD *)(UserSessionState + 20200) = a1[4];
      *(_OWORD *)(UserSessionState + 20216) = a1[5];
      *(_OWORD *)(UserSessionState + 20232) = a1[6];
      if ( *(_DWORD *)(W32GetUserSessionState(v8) + 51704) )
      {
        *(_DWORD *)(W32GetUserSessionState(v9) + 51708) = 1;
        v26 = W32GetUserSessionState(v25);
        KeSetEvent(*(PRKEVENT *)(v26 + 19952), 1, 0);
      }
      else
      {
        WakeMIT(2LL);
      }
      UserSessionSwitchLeaveCrit(v11, v10);
      v13 = W32GetUserSessionState(v12);
      KeWaitForSingleObject(*(PVOID *)(v13 + 19992), UserRequest, 1, 1u, 0LL);
      EnterCrit(1LL, 0LL);
      *(_DWORD *)(W32GetUserSessionState(v14) + 51708) = 0;
      v2 = *(_DWORD *)(v7 + 16);
      if ( v2 )
      {
        *a1 = *(_OWORD *)v7;
        a1[1] = *(_OWORD *)(v7 + 16);
        a1[2] = *(_OWORD *)(v7 + 32);
        a1[3] = *(_OWORD *)(v7 + 48);
        a1[4] = *(_OWORD *)(v7 + 64);
        a1[5] = *(_OWORD *)(v7 + 80);
        v21 = *(_OWORD *)(v7 + 96);
      }
      else
      {
        memset_0(v36, 0, sizeof(v36));
        v16 = v36[1];
        *a1 = v36[0];
        v17 = v36[2];
        a1[1] = v16;
        v18 = v36[3];
        a1[2] = v17;
        v19 = v36[4];
        a1[3] = v18;
        v20 = v36[5];
        a1[4] = v19;
        v21 = v36[6];
        a1[5] = v20;
      }
      a1[6] = v21;
      *(_BYTE *)(W32GetUserSessionState(v15) + 19980) = 0;
      if ( *(_DWORD *)(W32GetUserSessionState(v22) + 19976) )
      {
        v32 = *(_DWORD *)(W32GetUserSessionState(v23) + 19976);
        v34 = W32GetUserSessionState(v33);
        KeReleaseSemaphore(*(PRKSEMAPHORE *)(v34 + 19968), 0, v32, 0);
        *(_DWORD *)(W32GetUserSessionState(v35) + 19976) = 0;
      }
      return v2;
    }
    v27 = W32GetUserSessionState(v4);
    ++*(_DWORD *)(v27 + 19976);
    UserSessionSwitchLeaveCrit(v29, v28);
    v31 = W32GetUserSessionState(v30);
    KeWaitForSingleObject(*(PVOID *)(v31 + 19968), UserRequest, 0, 0, 0LL);
    EnterCrit(1LL, 0LL);
  }
  return v2;
}
