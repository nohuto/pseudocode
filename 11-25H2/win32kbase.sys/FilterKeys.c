/*
 * XREFs of ?FilterKeys@@YAHPEAUtagKE@@KH@Z
 * Callers:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 * Callees:
 *     ApiSetEditionKillAccessibilityTimer
 *     ApiSetEditionPostRitSound
 *     ApiSetEditionSetAccessibilityTimer
 */

__int64 __fastcall FilterKeys(struct tagKE *a1, __int64 a2, int a3)
{
  char v4; // si
  int v5; // ebp
  int v6; // r12d
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  char v19; // al
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  char v35; // al
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int128 v45; // xmm0
  _OWORD *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v56; // rdx
  unsigned int v57; // eax
  __int128 v58; // [rsp+30h] [rbp-28h]

  v4 = *((_BYTE *)a1 + 2);
  v5 = *((_WORD *)a1 + 1) & 0x8000;
  v6 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v13 = UserSessionState;
  if ( v4 == -95 )
  {
    if ( v5 )
    {
      v54 = *(_QWORD *)(UserSessionState + 21672);
      if ( v54 )
      {
        ApiSetEditionKillAccessibilityTimer(v10, v54, v11, v12);
        *(_QWORD *)(v13 + 21672) = 0LL;
      }
      *(_DWORD *)(W32GetUserSessionState(v10, v54) + 21696) = 0;
    }
    else if ( *(_BYTE *)(UserSessionState + 23029) == 2 )
    {
      v10 = *(unsigned int *)(W32GetUserSessionState(v10, v9) + 21652);
      if ( (v10 & 4) != 0 && !*(_QWORD *)(v13 + 21672) && *(_DWORD *)(W32GetUserSessionState(v10, v9) + 21696) != 8 )
      {
        *(_DWORD *)(W32GetUserSessionState(v10, v9) + 21696) = 1;
        *(_QWORD *)(v13 + 21672) = ApiSetEditionSetAccessibilityTimer(0LL, 4000LL, (__int64)FKActivationTimer, 1LL);
      }
    }
  }
  else if ( *(_QWORD *)(UserSessionState + 21672) )
  {
    *(_DWORD *)(W32GetUserSessionState(v10, v9) + 21696) = 0;
    ApiSetEditionKillAccessibilityTimer(v32, *(_QWORD *)(v13 + 21672), v33, v34);
    *(_QWORD *)(v13 + 21672) = 0LL;
  }
  v15 = *(unsigned int *)(W32GetUserSessionState(v10, v9) + 21652);
  if ( (v15 & 1) == 0 )
  {
    return 1LL;
  }
  v19 = *(_BYTE *)(v13 + 23032);
  if ( v5 )
  {
    if ( v4 != v19 )
    {
      return 1LL;
    }
    ApiSetEditionKillAccessibilityTimer(v15, *(_QWORD *)(v13 + 21680), v16, v17);
    *(_QWORD *)(v13 + 21680) = 0LL;
    *(_BYTE *)(v13 + 23032) = 0;
    v23 = *(_QWORD *)(v13 + 21688);
    if ( v23 )
    {
      ApiSetEditionKillAccessibilityTimer(v20, v23, v21, v22);
      *(_QWORD *)(v13 + 21688) = 0LL;
      if ( (*(_DWORD *)(W32GetUserSessionState(v25, v24) + 54352) & 0x800) == 0 )
      {
        return 0LL;
      }
      v28 = W32GetUserSessionState(v27, v26);
      *(_DWORD *)(v28 + 54352) &= ~0x800u;
    }
    v29 = *(unsigned int *)(v13 + 21668);
    if ( !(_DWORD)v29 )
    {
      return 1LL;
    }
    *(_BYTE *)(v13 + 23028) = v4;
    *(_QWORD *)(v13 + 21680) = ApiSetEditionSetAccessibilityTimer(0LL, v29, (__int64)FKBounceKeyTimer, 1LL);
    if ( (*(_DWORD *)(W32GetUserSessionState(v31, v30) + 54352) & 0x400) == 0 )
    {
      return 1LL;
    }
  }
  else if ( v4 != v19 )
  {
    *(_BYTE *)(v13 + 23032) = v4;
    v35 = *(_BYTE *)(v13 + 23028);
    if ( v35 )
    {
      if ( v4 == v35 )
      {
        v55 = W32GetUserSessionState(v15, v14);
        *(_DWORD *)(v55 + 54352) |= 0x400u;
        return 0LL;
      }
      v14 = *(_QWORD *)(v13 + 21680);
      if ( v14 )
      {
        ApiSetEditionKillAccessibilityTimer(v15, v14, v16, v17);
        *(_QWORD *)(v13 + 21680) = 0LL;
      }
      *(_BYTE *)(v13 + 23028) = 0;
    }
    v36 = W32GetUserSessionState(v15, v14);
    *(_DWORD *)(v36 + 54352) &= ~0x400u;
    v39 = *(unsigned int *)(W32GetUserSessionState(v38, v37) + 21652);
    if ( (v39 & 0x40) != 0 )
    {
      ApiSetEditionPostRitSound(4LL, v39, 0LL, v42);
    }
    v43 = *(_QWORD *)(v13 + 21688);
    if ( v43 )
    {
      ApiSetEditionKillAccessibilityTimer(v40, v43, v41, v42);
      *(_QWORD *)(v13 + 21688) = 0LL;
    }
    v44 = *(_QWORD *)(v13 + 21680);
    if ( v44 )
    {
      ApiSetEditionKillAccessibilityTimer(v40, v44, v41, v42);
      *(_QWORD *)(v13 + 21680) = 0LL;
    }
    v58 = *((_OWORD *)a1 + 1);
    v45 = *(_OWORD *)a1;
    v46 = *(_OWORD **)(W32GetUserSessionState(v40, v44) + 21736);
    *v46 = v45;
    v46[1] = v58;
    *(_DWORD *)(W32GetUserSessionState(v46, v47) + 21744) = v6;
    *(_DWORD *)(W32GetUserSessionState(v49, v48) + 21748) = a3;
    v50 = *(unsigned int *)(v13 + 21656);
    if ( !(_DWORD)v50 )
    {
      v56 = *(unsigned int *)(v13 + 21664);
      if ( (_DWORD)v56 )
      {
        v57 = *(_DWORD *)(v13 + 21660);
        if ( v57 )
        {
          v56 = v57;
        }
        *(_QWORD *)(v13 + 21680) = ApiSetEditionSetAccessibilityTimer(0LL, v56, (__int64)xxxFKRepeatRateTimer, 1LL);
      }
      return 1LL;
    }
    *(_QWORD *)(v13 + 21688) = ApiSetEditionSetAccessibilityTimer(0LL, v50, (__int64)xxxFKAcceptanceDelayTimer, 1LL);
    v53 = W32GetUserSessionState(v52, v51);
    *(_DWORD *)(v53 + 54352) &= ~0x800u;
  }
  return 0LL;
}
