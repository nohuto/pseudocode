/*
 * XREFs of ?RemoteSyncToggleKeys@@YAXK@Z
 * Callers:
 *     ProcessKeyboardInputWorker
 * Callees:
 *     __security_check_cookie
 *     GetActiveHKL
 *     xxxProcessKeyEvent
 */

void __fastcall RemoteSyncToggleKeys(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int16 ActiveHKL; // ax
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned int v39; // ecx
  __int64 v40; // r8
  __int64 v41; // r8
  _QWORD v42[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v43; // [rsp+50h] [rbp-20h]

  v42[0] = 0LL;
  v43 = 0LL;
  *(_DWORD *)(W32GetUserSessionState(a1, a2) + 13940) = a1 | 0x8000;
  v42[1] = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20064) )
  {
    v6 = *(_DWORD *)(W32GetUserSessionState(v5, v4) + 13940) & 0x4000;
    v9 = *(_DWORD *)(W32GetUserSessionState(v8, v7) + 13940);
    LOBYTE(v13) = ~*(_BYTE *)(W32GetUserSessionState(v11, v10) + 15425);
    v15 = (v13 >> 1) & 1;
    if ( ((v9 & 4) == 0) != (_DWORD)v15 )
    {
      LOBYTE(v42[0]) = 58;
      WORD1(v42[0]) = 20;
      LOBYTE(v14) = v6 != 0;
      xxxProcessKeyEvent((struct tagKE *)v42, 0LL, v14, 0, 0LL, 0LL, -1LL);
      WORD1(v42[0]) = -32748;
      LOBYTE(v16) = v6 != 0;
      LOBYTE(v42[0]) = 58;
      xxxProcessKeyEvent((struct tagKE *)v42, 0LL, v16, 0, 0LL, 0LL, -1LL);
    }
    v17 = *(_DWORD *)(W32GetUserSessionState(v15, v12) + 13940);
    LOBYTE(v21) = ~*(_BYTE *)(W32GetUserSessionState(v19, v18) + 15456);
    v23 = (v21 >> 1) & 1;
    if ( ((v17 & 2) == 0) != (_DWORD)v23 )
    {
      LOBYTE(v42[0]) = 69;
      WORD1(v42[0]) = 144;
      LOBYTE(v22) = v6 != 0;
      xxxProcessKeyEvent((struct tagKE *)v42, 0LL, v22, 0, 0LL, 0LL, -1LL);
      WORD1(v42[0]) = -32624;
      LOBYTE(v24) = v6 != 0;
      LOBYTE(v42[0]) = 69;
      xxxProcessKeyEvent((struct tagKE *)v42, 0LL, v24, 0, 0LL, 0LL, -1LL);
    }
    v25 = *(_DWORD *)(W32GetUserSessionState(v23, v20) + 13940) & 1;
    LOBYTE(v29) = ~*(_BYTE *)(W32GetUserSessionState(v27, v26) + 15456);
    v31 = (v29 >> 3) & 1;
    if ( (v25 ^ 1) != (_DWORD)v31 )
    {
      LOBYTE(v42[0]) = 70;
      WORD1(v42[0]) = 145;
      LOBYTE(v30) = v6 != 0;
      xxxProcessKeyEvent((struct tagKE *)v42, 0LL, v30, 0, 0LL, 0LL, -1LL);
      WORD1(v42[0]) = -32623;
      LOBYTE(v32) = v6 != 0;
      LOBYTE(v42[0]) = 70;
      xxxProcessKeyEvent((struct tagKE *)v42, 0LL, v32, 0, 0LL, 0LL, -1LL);
    }
    ActiveHKL = GetActiveHKL(v31, v28, v30);
    v35 = 1023LL;
    if ( (ActiveHKL & 0x3FF) == 0x11 )
    {
      v36 = *(_DWORD *)(W32GetUserSessionState(1023LL, v34) + 13940);
      LOBYTE(v39) = ~*(_BYTE *)(W32GetUserSessionState(v38, v37) + 15425);
      v35 = (v39 >> 3) & 1;
      if ( ((v36 & 8) == 0) != (_DWORD)v35 )
      {
        LOBYTE(v42[0]) = 112;
        WORD1(v42[0]) = 21;
        LOBYTE(v40) = v6 != 0;
        xxxProcessKeyEvent((struct tagKE *)v42, 0LL, v40, 0, 0LL, 0LL, -1LL);
        WORD1(v42[0]) = -32747;
        LOBYTE(v41) = v6 != 0;
        LOBYTE(v42[0]) = 112;
        xxxProcessKeyEvent((struct tagKE *)v42, 0LL, v41, 0, 0LL, 0LL, -1LL);
      }
    }
    *(_DWORD *)(W32GetUserSessionState(v35, v34) + 13940) = 0;
  }
}
