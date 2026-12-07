/*
 * XREFs of RequestInputSinkInfoFromPoint
 * Callers:
 *     NtUserCompositionInputSinkLuidFromPoint
 *     NtUserCompositionInputSinkViewInstanceIdFromPoint
 * Callees:
 *     memset_0
 */

__int64 __fastcall RequestInputSinkInfoFromPoint(_OWORD *a1, __int64 a2)
{
  unsigned int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  LONG v45; // ebx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  _OWORD v51[7]; // [rsp+30h] [rbp-78h] BYREF

  v3 = 0;
  while ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 19936) )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v5, v4) + 19980) != 1 )
    {
      *(_BYTE *)(W32GetUserSessionState(v7, v6) + 19980) = 1;
      UserSessionState = W32GetUserSessionState(v9, v8);
      v11 = UserSessionState + 20136;
      *(_OWORD *)(UserSessionState + 20136) = *a1;
      *(_OWORD *)(UserSessionState + 20152) = a1[1];
      *(_OWORD *)(UserSessionState + 20168) = a1[2];
      *(_OWORD *)(UserSessionState + 20184) = a1[3];
      *(_OWORD *)(UserSessionState + 20200) = a1[4];
      *(_OWORD *)(UserSessionState + 20216) = a1[5];
      *(_OWORD *)(UserSessionState + 20232) = a1[6];
      if ( *(_DWORD *)(W32GetUserSessionState(v13, v12) + 51704) )
      {
        *(_DWORD *)(W32GetUserSessionState(v15, v14) + 51708) = 1;
        v38 = W32GetUserSessionState(v37, v36);
        KeSetEvent(*(PRKEVENT *)(v38 + 19952), 1, 0);
      }
      else
      {
        WakeMIT(2LL);
      }
      UserSessionSwitchLeaveCrit(v17, v16);
      v20 = W32GetUserSessionState(v19, v18);
      KeWaitForSingleObject(*(PVOID *)(v20 + 19992), UserRequest, 1, 1u, 0LL);
      EnterCrit(1LL, 0LL);
      *(_DWORD *)(W32GetUserSessionState(v22, v21) + 51708) = 0;
      v3 = *(_DWORD *)(v11 + 16);
      if ( v3 )
      {
        *a1 = *(_OWORD *)v11;
        a1[1] = *(_OWORD *)(v11 + 16);
        a1[2] = *(_OWORD *)(v11 + 32);
        a1[3] = *(_OWORD *)(v11 + 48);
        a1[4] = *(_OWORD *)(v11 + 64);
        a1[5] = *(_OWORD *)(v11 + 80);
        v30 = *(_OWORD *)(v11 + 96);
      }
      else
      {
        memset_0(v51, 0, sizeof(v51));
        v25 = v51[1];
        *a1 = v51[0];
        v26 = v51[2];
        a1[1] = v25;
        v27 = v51[3];
        a1[2] = v26;
        v28 = v51[4];
        a1[3] = v27;
        v29 = v51[5];
        a1[4] = v28;
        v30 = v51[6];
        a1[5] = v29;
      }
      a1[6] = v30;
      *(_BYTE *)(W32GetUserSessionState(v24, v23) + 19980) = 0;
      if ( *(_DWORD *)(W32GetUserSessionState(v32, v31) + 19976) )
      {
        v45 = *(_DWORD *)(W32GetUserSessionState(v34, v33) + 19976);
        v48 = W32GetUserSessionState(v47, v46);
        KeReleaseSemaphore(*(PRKSEMAPHORE *)(v48 + 19968), 0, v45, 0);
        *(_DWORD *)(W32GetUserSessionState(v50, v49) + 19976) = 0;
      }
      return v3;
    }
    v39 = W32GetUserSessionState(v7, v6);
    ++*(_DWORD *)(v39 + 19976);
    UserSessionSwitchLeaveCrit(v41, v40);
    v44 = W32GetUserSessionState(v43, v42);
    KeWaitForSingleObject(*(PVOID *)(v44 + 19968), UserRequest, 0, 0, 0LL);
    EnterCrit(1LL, 0LL);
  }
  return v3;
}
