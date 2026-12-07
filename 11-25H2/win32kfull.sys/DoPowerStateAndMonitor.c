/*
 * XREFs of ?DoPowerStateAndMonitor@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _PostTransformableMessage
 */

void __fastcall DoPowerStateAndMonitor(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  _DWORD *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // esi
  __int64 v19; // rdx
  __int64 v20; // rcx
  char v21; // di
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // ebx
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdi
  __int64 v61; // rbx
  __int64 v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rbx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rdi
  __int64 GlobalTickCount; // rbx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rbx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rbx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rbx
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rdi
  __int64 v97; // rbx
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int128 v101; // [rsp+30h] [rbp-40h] BYREF
  __int128 v102; // [rsp+40h] [rbp-30h]
  __int128 v103; // [rsp+50h] [rbp-20h] BYREF
  __int128 v104; // [rsp+60h] [rbp-10h]
  int v105; // [rsp+A0h] [rbp+30h] BYREF

  v103 = 0LL;
  v105 = 0;
  v104 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = (_DWORD *)(UserSessionState + 360);
  v5 = *(unsigned int *)(UserSessionState + 2960);
  if ( (v5 & 1) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v5, v3) + 15356) & 4) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v7, v6) + 15356) & 0x10) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v9, v8) + 15357) & 1) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v11, v10) + 15357) & 4) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v13, v12) + 15357) & 0x10) != 0 )
  {
    return;
  }
  EtwTraceIdleStatus();
  if ( *(_DWORD *)(W32GetUserSessionState(v15, v14) + 53608) )
  {
    v18 = *(_DWORD *)(W32GetUserSessionState(v17, v16) + 2672) - 5000;
    if ( v18 > 0 )
    {
      v67 = W32GetUserSessionState(v17, v16);
      if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(*(_QWORD *)(v67 + 3056), (unsigned int)v18) )
      {
        v68 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 3056);
        v71 = *(_QWORD *)(W32GetUserSessionState(v70, v69) + 3056);
        GlobalTickCount = CInputGlobals::GetGlobalTickCount(v68, 1LL);
        if ( GlobalTickCount != CInputGlobals::GetLastInputTime(v71)
          && (!(unsigned int)PowerIsDisplayRequired() || *(_DWORD *)(W32GetUserSessionState(v74, v73) + 20248))
          && (int)PostWinlogonMessage(1024LL, 3LL) >= 0 )
        {
          EtwTraceIdleActionExpiration(6LL, (unsigned int)v18);
          v77 = W32GetUserSessionState(v76, v75);
          CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(v77 + 3056), 1LL);
          *(_DWORD *)(W32GetUserSessionState(v79, v78) + 3040) = v18;
        }
      }
    }
  }
  if ( *(int *)(W32GetUserSessionState(v17, v16) + 3040) <= 0
    || (v80 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 3056),
        v83 = W32GetUserSessionState(v82, v81),
        !(unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v80, *(unsigned int *)(v83 + 3040)))
    || (v84 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 3056),
        v87 = W32GetUserSessionState(v86, v85),
        (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v84, (unsigned int)(*(_DWORD *)(v87 + 3040) + 10000))) )
  {
    v21 = 0;
    *(_DWORD *)(W32GetUserSessionState(v20, v19) + 3040) = 0;
  }
  else
  {
    v21 = 1;
  }
  if ( *(int *)(W32GetUserSessionState(v20, v19) + 2672) > 0 )
  {
    v24 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 3056);
    v27 = W32GetUserSessionState(v26, v25);
    if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v24, *(unsigned int *)(v27 + 2672)) )
    {
      if ( !v21 )
      {
        v65 = W32GetUserSessionState(v23, v22);
        if ( (unsigned __int8)CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(v65 + 3056), 3LL) )
        {
          v66 = W32GetUserSessionState(v23, v22);
          EtwTraceIdleActionExpiration(2LL, *(unsigned int *)(v66 + 2672));
        }
      }
    }
  }
  if ( (v4[597] || v4[602] || v4[603]) && !v21 )
  {
    if ( (unsigned int)PowerIsDisplayIdleExpired(0LL, (__int64)&v105) )
    {
      v62 = v105;
      if ( *(_QWORD *)(W32GetUserSessionState(v23, v22) + 20064) )
      {
        v89 = *(_QWORD *)(W32GetUserSessionState(v64, v63) + 20064);
        if ( *(_QWORD *)(v89 + 144) )
        {
LABEL_62:
          v92 = W32GetUserSessionState(v89, v88);
          PostTransformableMessage(*(struct tagWND **)(*(_QWORD *)(v92 + 20064) + 144LL), 0x112u, 0xF170uLL, 2LL, 0);
          goto LABEL_18;
        }
      }
      *((_QWORD *)&v102 + 1) = v62;
    }
    else
    {
      if ( v4[602] || !(unsigned int)PowerIsDisplayIdleExpired(5000LL, 0LL) )
      {
        goto LABEL_18;
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v23, v22) + 20064) )
      {
        v89 = *(_QWORD *)(W32GetUserSessionState(v91, v90) + 20064);
        if ( *(_QWORD *)(v89 + 144) )
        {
          goto LABEL_62;
        }
      }
      *((_QWORD *)&v102 + 1) = 17LL;
    }
    v101 = 0uLL;
    *(_QWORD *)&v102 = 5LL;
    QueuePowerRequest((__int64)&v101, 0LL);
  }
LABEL_18:
  if ( *(int *)(W32GetUserSessionState(v23, v22) + 2676) > 0 )
  {
    v37 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 3056);
    v40 = W32GetUserSessionState(v39, v38);
    if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v37, *(unsigned int *)(v40 + 2676)) )
    {
      v41 = W32GetUserSessionState(v29, v28);
      if ( (unsigned __int8)CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(v41 + 3056), 4LL) )
      {
        v44 = W32GetUserSessionState(v43, v42);
        EtwTraceIdleActionExpiration(5LL, *(unsigned int *)(v44 + 2676));
      }
      *(_DWORD *)(W32GetUserSessionState(v43, v42) + 2676) = 0;
      LODWORD(v104) = 9;
      QueuePowerRequest((__int64)&v103, 0LL);
    }
  }
  if ( *(int *)(W32GetUserSessionState(v29, v28) + 50328) > 0 )
  {
    v51 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + 3056);
    v54 = W32GetUserSessionState(v53, v52);
    if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v51, *(unsigned int *)(v54 + 50328)) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v31, v30) + 53612) )
      {
        v93 = *(_QWORD *)(W32GetUserSessionState(v56, v55) + 3056);
        v96 = *(_QWORD *)(W32GetUserSessionState(v95, v94) + 3056);
        v97 = CInputGlobals::GetGlobalTickCount(v93, 1LL);
        if ( v97 != CInputGlobals::GetLastInputTime(v96) )
        {
          v98 = W32GetUserSessionState(v31, v30);
          EtwTraceIdleActionExpiration(3LL, *(unsigned int *)(v98 + 50328));
          if ( !(unsigned int)PowerIsDisplayRequired() || *(_DWORD *)(W32GetUserSessionState(v100, v99) + 20248) )
          {
            PostWinlogonMessage(1027LL, 0LL);
          }
        }
      }
      else
      {
        v57 = *(_QWORD *)(W32GetUserSessionState(v56, v55) + 3056);
        v60 = *(_QWORD *)(W32GetUserSessionState(v59, v58) + 3056);
        v61 = CInputGlobals::GetGlobalTickCount(v57, 2LL);
        if ( v61 != CInputGlobals::GetLastInputTime(v60) )
        {
          LODWORD(v104) = 6;
          QueuePowerRequest((__int64)&v103, 0LL);
        }
      }
    }
  }
  if ( *(int *)(W32GetUserSessionState(v31, v30) + 2680) > 0 )
  {
    v36 = *(_DWORD *)(W32GetUserSessionState(v33, v32) + 2680);
    if ( v36 > 0
      && (*(int *)(W32GetUserSessionState(v35, v34) + 2672) <= 0
       || v36 < *(_DWORD *)(W32GetUserSessionState(v46, v45) + 2672)) )
    {
      v47 = W32GetUserSessionState(v46, v45);
      if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(*(_QWORD *)(v47 + 3056), (unsigned int)v36) )
      {
        v50 = W32GetUserSessionState(v49, v48);
        if ( (unsigned __int8)CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(v50 + 3056), 5LL) )
        {
          EtwTraceIdleActionExpiration(4LL, (unsigned int)v36);
        }
        if ( !(unsigned int)PowerIsDisplayRequired() && v4[632] == 1 && !(unsigned int)PowerIsDisplayBurstActive(0LL) )
        {
          v102 = 0LL;
          LODWORD(v102) = 7;
          v101 = 0LL;
          QueuePowerRequest((__int64)&v101, 0LL);
        }
      }
    }
  }
}
