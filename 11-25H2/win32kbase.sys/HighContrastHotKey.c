/*
 * XREFs of ?HighContrastHotKey@@YAHPEAUtagKE@@KH@Z
 * Callers:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 * Callees:
 *     ApiSetEditionPostAccessibilityShortcutNotification
 *     ApiSetEditionPostRitSound
 *     PostWinlogonMessage
 */

__int64 __fastcall HighContrastHotKey(struct tagKE *a1, __int64 a2)
{
  _BYTE *UserSessionState; // rax
  char v4; // si
  int v5; // edi
  char v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r9

  UserSessionState = (_BYTE *)W32GetUserSessionState(a1, a2);
  v4 = *((_BYTE *)a1 + 2);
  v5 = *((_WORD *)a1 + 1) & 0x8000;
  v6 = UserSessionState[23029] | UserSessionState[23033] | UserSessionState[23034];
  v10 = *(unsigned int *)(W32GetUserSessionState(v8, v7) + 22228);
  if ( (v10 & 1) != 0 )
  {
    v18 = *(unsigned int *)(W32GetUserSessionState(v10, v9) + 22228);
    if ( (v18 & 4) != 0 && v4 == 44 && !v5 && v6 == 17 )
    {
      v19 = W32GetUserSessionState(v18, v17);
      *(_DWORD *)(v19 + 22228) &= ~1u;
      if ( (*(_DWORD *)(W32GetUserSessionState(v21, v20) + 22228) & 0x10) != 0 )
      {
        ApiSetEditionPostRitSound(1LL, v22, 0LL, v23);
      }
      PostWinlogonMessage(1026LL, 9LL);
    }
    return 1LL;
  }
  v12 = *(unsigned int *)(W32GetUserSessionState(v10, v9) + 22228);
  if ( (v12 & 4) == 0 || v4 != 44 || v5 || v6 != 17 )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v12, v11) + 22228) & 0x10) != 0 )
  {
    ApiSetEditionPostRitSound(0LL, v14, 0LL, v16);
  }
  ApiSetEditionPostAccessibilityShortcutNotification(5LL, v14, v15, v16);
  return 0LL;
}
