/*
 * XREFs of RIMInitialize
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     IsKeyboardIVEnabled
 *     IsMouseIVEnabled
 *     IsPenIVEnabled
 *     IsPTPIVEnabled
 *     IsTouchIVEnabled
 *     RIMInitOneCoreEditionData
 */

__int64 __fastcall RIMInitialize(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // ebx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  int v50; // ebx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  int v58; // ebx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  int v66; // ebx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_QWORD *)(UserSessionState + 32) = 0LL;
  *(_QWORD *)(UserSessionState + 40) = 0LL;
  v5 = W32GetUserSessionState(v4, v3);
  *(_QWORD *)(v5 + 48) = 0LL;
  *(_QWORD *)(v5 + 56) = 0LL;
  v8 = W32GetUserSessionState(v7, v6);
  *(_QWORD *)(v8 + 80) = 0LL;
  *(_QWORD *)(v8 + 88) = 0LL;
  v11 = W32GetUserSessionState(v10, v9);
  *(_QWORD *)(v11 + 96) = 0LL;
  *(_QWORD *)(v11 + 104) = 0LL;
  *(_BYTE *)(W32GetUserSessionState(v13, v12) + 176) = 1;
  *(_DWORD *)(W32GetUserSessionState(v15, v14) + 28) = 18;
  v18 = W32GetUserSessionState(v17, v16);
  *(_QWORD *)(v18 + 64) = 0LL;
  *(_QWORD *)(v18 + 72) = 0LL;
  RIMInitOneCoreEditionData(v20, v19);
  *(_DWORD *)(W32GetUserSessionState(v22, v21) + 232) = 0;
  *(_DWORD *)(W32GetUserSessionState(v24, v23) + 236) = 3;
  *(_QWORD *)(W32GetUserSessionState(v26, v25) + 248) = 0LL;
  *(_DWORD *)(W32GetUserSessionState(v28, v27) + 264) = 0;
  *(_DWORD *)(W32GetUserSessionState(v30, v29) + 272) = 1;
  v34 = (unsigned __int8)IsMouseIVEnabled(v32, v31, v33);
  *(_DWORD *)(W32GetUserSessionState(v36, v35) + 268) = v34;
  *(_DWORD *)(W32GetUserSessionState(v38, v37) + 280) = 2;
  v42 = (unsigned __int8)IsKeyboardIVEnabled(v40, v39, v41);
  *(_DWORD *)(W32GetUserSessionState(v44, v43) + 276) = v42;
  *(_DWORD *)(W32GetUserSessionState(v46, v45) + 288) = 16;
  v50 = (unsigned __int8)IsTouchIVEnabled(v48, v47, v49);
  *(_DWORD *)(W32GetUserSessionState(v52, v51) + 284) = v50;
  *(_DWORD *)(W32GetUserSessionState(v54, v53) + 296) = 4;
  v58 = (unsigned __int8)IsPenIVEnabled(v56, v55, v57);
  *(_DWORD *)(W32GetUserSessionState(v60, v59) + 292) = v58;
  *(_DWORD *)(W32GetUserSessionState(v62, v61) + 304) = 8;
  v66 = (unsigned __int8)IsPTPIVEnabled(v64, v63, v65);
  *(_DWORD *)(W32GetUserSessionState(v68, v67) + 300) = v66;
  *(_BYTE *)(W32GetUserSessionState(v70, v69) + 160) = 1;
  return 0LL;
}
