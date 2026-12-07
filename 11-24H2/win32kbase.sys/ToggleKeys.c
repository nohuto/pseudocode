/*
 * XREFs of ?ToggleKeys@@YAHPEAUtagKE@@KH@Z
 * Callers:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 * Callees:
 *     ApiSetEditionKillAccessibilityTimer
 *     ApiSetEditionPostRitSound
 *     ApiSetEditionSetAccessibilityTimer
 */

__int64 __fastcall ToggleKeys(struct tagKE *a1, __int64 a2, int a3)
{
  unsigned __int64 v4; // r14
  int v5; // ebp
  int v6; // r13d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  char v30; // bl
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx

  v4 = *((unsigned __int8 *)a1 + 2);
  v5 = *((_WORD *)a1 + 1) & 0x8000;
  v6 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  switch ( (_DWORD)v4 )
  {
    case 0x14:
      goto LABEL_9;
    case 0x90:
      goto LABEL_15;
    case 0x91:
LABEL_9:
      v18 = *(unsigned int *)(W32GetUserSessionState(v9, v8) + 22100);
      if ( (v18 & 1) != 0 && !v5 )
      {
        v19 = W32GetUserSessionState(v18, v17);
        v20 = v4 & 3;
        v21 = (unsigned int)(1 << (2 * v20));
        if ( ((unsigned __int8)v21 & *(_BYTE *)((v4 >> 2) + v19 + 15356)) == 0 )
        {
          v22 = W32GetUserSessionState((unsigned int)(2 * v20), v21);
          v24 = (unsigned int)(1 << (2 * v20 + 1));
          v25 = 3LL;
          if ( ((unsigned __int8)v24 & *(_BYTE *)(v22 + (v4 >> 2) + 15356)) != 0 )
          {
            v25 = 2LL;
          }
          ApiSetEditionPostRitSound(v25, v24, 0LL, v23);
        }
      }
      return 1LL;
  }
  if ( (_WORD)v4 != *(_WORD *)(W32GetUserSessionState(v9, v8) + 15000) )
  {
    if ( (_WORD)v4 != *(_WORD *)(W32GetUserSessionState(v9, v8) + 15002) )
    {
      v15 = *(_QWORD *)(UserSessionState + 22104);
      if ( v15 )
      {
        ApiSetEditionKillAccessibilityTimer(v9, v15, v13, v14);
      }
      return 1LL;
    }
    goto LABEL_9;
  }
LABEL_15:
  LOBYTE(v9) = *(_BYTE *)(UserSessionState + 23034) | *(_BYTE *)(UserSessionState + 23033) | *(_BYTE *)(UserSessionState + 23029);
  if ( (_BYTE)v9 != 17 || (v9 = *(unsigned int *)(W32GetUserSessionState(v9, v8) + 21764), (v9 & 4) == 0) )
  {
    if ( v5 )
    {
      ApiSetEditionKillAccessibilityTimer(v9, *(_QWORD *)(UserSessionState + 22104), v11, v12);
      *(_QWORD *)(UserSessionState + 22104) = 0LL;
      *(_DWORD *)(W32GetUserSessionState(v27, v26) + 22112) = 0;
      *(_BYTE *)(W32GetUserSessionState(v29, v28) + 22120) = 0;
    }
    else if ( !*(_QWORD *)(UserSessionState + 22104) )
    {
      v9 = *(unsigned int *)(W32GetUserSessionState(v9, v8) + 22100);
      if ( (v9 & 4) != 0 )
      {
        *(_DWORD *)(W32GetUserSessionState(v9, v8) + 22112) = v6;
        v30 = *(_BYTE *)a1;
        *(_BYTE *)(W32GetUserSessionState(v32, v31) + 22120) = v30;
        *(_DWORD *)(W32GetUserSessionState(v34, v33) + 22116) = a3;
        *(_QWORD *)(UserSessionState + 22104) = ApiSetEditionSetAccessibilityTimer(
                                                  0LL,
                                                  5000LL,
                                                  (__int64)xxxToggleKeysTimer,
                                                  1LL);
      }
    }
    v9 = *(unsigned int *)(W32GetUserSessionState(v9, v8) + 21764);
    if ( (v9 & 1) == 0 )
    {
      goto LABEL_9;
    }
  }
  return 1LL;
}
