/*
 * XREFs of ?xxxToggleKeysTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     __security_check_cookie
 *     ApiSetEditionPostAccessibilityShortcutNotification
 *     ApiSetEditionPostRitSound
 *     xxxProcessKeyEvent
 */

void __fastcall xxxToggleKeysTimer(struct tagWND *a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  _OWORD v24[2]; // [rsp+40h] [rbp-38h] BYREF

  memset(v24, 0, sizeof(v24));
  v3 = *(unsigned int *)(W32GetUserSessionState(a1, a2) + 22100);
  if ( (v3 & 1) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    *(_DWORD *)(UserSessionState + 22100) &= ~1u;
    v7 = *(unsigned int *)(W32GetUserSessionState(v6, v5) + 22100);
    if ( (v7 & 0x10) != 0 )
    {
      ApiSetEditionPostRitSound(1LL, v7, 0LL, v9);
    }
  }
  else
  {
    if ( (*(_DWORD *)(W32GetUserSessionState(v3, v2) + 22100) & 0x10) != 0 )
    {
      ApiSetEditionPostRitSound(0LL, v10, 0LL, v12);
    }
    ApiSetEditionPostAccessibilityShortcutNotification(4LL, v10, v11, v12);
  }
  LOBYTE(v24[0]) = *(_BYTE *)(W32GetUserSessionState(v8, v7) + 22120);
  LOBYTE(v13) = v24[0];
  WORD1(v24[0]) = *(_WORD *)(W32GetUserSessionState(v13, v14) + 15000) | 0x8000;
  v16 = W32GetUserSessionState(WORD1(v24[0]), v15);
  v19 = W32GetUserSessionState(v18, v17);
  if ( (unsigned int)AccessProceduresStream((struct tagKE *)v24, *(_DWORD *)(v16 + 22112), *(_DWORD *)(v19 + 22116)) )
  {
    xxxProcessKeyEvent((struct tagKE *)v24, (struct _CLIPOBJ *)*(unsigned int *)(v16 + 22112), 0LL, 0, 0LL, 0LL, -1LL);
  }
  WORD1(v24[0]) = *(_WORD *)(W32GetUserSessionState(v21, v20) + 15000);
  v23 = W32GetUserSessionState(WORD1(v24[0]), v22);
  if ( (unsigned int)AccessProceduresStream((struct tagKE *)v24, *(_DWORD *)(v16 + 22112), *(_DWORD *)(v23 + 22116)) )
  {
    xxxProcessKeyEvent((struct tagKE *)v24, (struct _CLIPOBJ *)*(unsigned int *)(v16 + 22112), 0LL, 0, 0LL, 0LL, -1LL);
  }
}
