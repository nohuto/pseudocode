/*
 * XREFs of ?DoPowerStateAndMonitor@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _PostTransformableMessage
 */

void __fastcall DoPowerStateAndMonitor(__int64 a1)
{
  __int64 UserSessionState; // rax
  _DWORD *v2; // r14
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // rcx
  char v12; // di
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rdi
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rbx
  __int64 v46; // rcx
  __int64 v47; // rdi
  __int64 GlobalTickCount; // rbx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rbx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rbx
  __int64 v63; // rcx
  __int64 v64; // rdi
  __int64 v65; // rbx
  __int64 v66; // rax
  __int64 v67; // rcx
  __int128 v68; // [rsp+30h] [rbp-40h] BYREF
  __int128 v69; // [rsp+40h] [rbp-30h]
  __int128 v70; // [rsp+50h] [rbp-20h] BYREF
  __int128 v71; // [rsp+60h] [rbp-10h]
  int v72; // [rsp+A0h] [rbp+30h] BYREF

  v70 = 0LL;
  v72 = 0;
  v71 = 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  v2 = (_DWORD *)(UserSessionState + 360);
  v3 = *(unsigned int *)(UserSessionState + 2960);
  if ( (v3 & 1) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v3) + 15356) & 4) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v4) + 15356) & 0x10) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v5) + 15357) & 1) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v6) + 15357) & 4) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v7) + 15357) & 0x10) != 0 )
  {
    return;
  }
  EtwTraceIdleStatus();
  if ( *(_DWORD *)(W32GetUserSessionState(v8) + 53608) )
  {
    v10 = *(_DWORD *)(W32GetUserSessionState(v9) + 2672) - 5000;
    if ( v10 > 0 )
    {
      v44 = W32GetUserSessionState(v9);
      if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(*(_QWORD *)(v44 + 3056), (unsigned int)v10) )
      {
        v45 = *(_QWORD *)(W32GetUserSessionState(v9) + 3056);
        v47 = *(_QWORD *)(W32GetUserSessionState(v46) + 3056);
        GlobalTickCount = CInputGlobals::GetGlobalTickCount(v45, 1LL);
        if ( GlobalTickCount != CInputGlobals::GetLastInputTime(v47)
          && (!(unsigned int)PowerIsDisplayRequired() || *(_DWORD *)(W32GetUserSessionState(v49) + 20248))
          && (int)PostWinlogonMessage(1024LL, 3LL) >= 0 )
        {
          EtwTraceIdleActionExpiration(6LL, (unsigned int)v10);
          v51 = W32GetUserSessionState(v50);
          CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(v51 + 3056), 1LL);
          *(_DWORD *)(W32GetUserSessionState(v52) + 3040) = v10;
        }
      }
    }
  }
  if ( *(int *)(W32GetUserSessionState(v9) + 3040) <= 0
    || (v53 = *(_QWORD *)(W32GetUserSessionState(v11) + 3056),
        v55 = W32GetUserSessionState(v54),
        !(unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v53, *(unsigned int *)(v55 + 3040)))
    || (v56 = *(_QWORD *)(W32GetUserSessionState(v11) + 3056),
        v58 = W32GetUserSessionState(v57),
        (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v56, (unsigned int)(*(_DWORD *)(v58 + 3040) + 10000))) )
  {
    v12 = 0;
    *(_DWORD *)(W32GetUserSessionState(v11) + 3040) = 0;
  }
  else
  {
    v12 = 1;
  }
  if ( *(int *)(W32GetUserSessionState(v11) + 2672) > 0 )
  {
    v14 = *(_QWORD *)(W32GetUserSessionState(v13) + 3056);
    v16 = W32GetUserSessionState(v15);
    if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v14, *(unsigned int *)(v16 + 2672)) )
    {
      if ( !v12 )
      {
        v42 = W32GetUserSessionState(v13);
        if ( (unsigned __int8)CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(v42 + 3056), 3LL) )
        {
          v43 = W32GetUserSessionState(v13);
          EtwTraceIdleActionExpiration(2LL, *(unsigned int *)(v43 + 2672));
        }
      }
    }
  }
  if ( (v2[597] || v2[602] || v2[603]) && !v12 )
  {
    if ( (unsigned int)PowerIsDisplayIdleExpired(0LL, (__int64)&v72) )
    {
      v40 = v72;
      if ( *(_QWORD *)(W32GetUserSessionState(v13) + 20064) )
      {
        v59 = *(_QWORD *)(W32GetUserSessionState(v41) + 20064);
        if ( *(_QWORD *)(v59 + 144) )
        {
LABEL_62:
          v61 = W32GetUserSessionState(v59);
          PostTransformableMessage(*(struct tagWND **)(*(_QWORD *)(v61 + 20064) + 144LL), 0x112u, 0xF170uLL, 2LL, 0);
          goto LABEL_18;
        }
      }
      *((_QWORD *)&v69 + 1) = v40;
    }
    else
    {
      if ( v2[602] || !(unsigned int)PowerIsDisplayIdleExpired(5000LL, 0LL) )
      {
        goto LABEL_18;
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v13) + 20064) )
      {
        v59 = *(_QWORD *)(W32GetUserSessionState(v60) + 20064);
        if ( *(_QWORD *)(v59 + 144) )
        {
          goto LABEL_62;
        }
      }
      *((_QWORD *)&v69 + 1) = 17LL;
    }
    v68 = 0uLL;
    *(_QWORD *)&v69 = 5LL;
    QueuePowerRequest((__int64)&v68, 0LL);
  }
LABEL_18:
  if ( *(int *)(W32GetUserSessionState(v13) + 2676) > 0 )
  {
    v22 = *(_QWORD *)(W32GetUserSessionState(v17) + 3056);
    v24 = W32GetUserSessionState(v23);
    if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v22, *(unsigned int *)(v24 + 2676)) )
    {
      v25 = W32GetUserSessionState(v17);
      if ( (unsigned __int8)CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(v25 + 3056), 4LL) )
      {
        v27 = W32GetUserSessionState(v26);
        EtwTraceIdleActionExpiration(5LL, *(unsigned int *)(v27 + 2676));
      }
      *(_DWORD *)(W32GetUserSessionState(v26) + 2676) = 0;
      LODWORD(v71) = 9;
      QueuePowerRequest((__int64)&v70, 0LL);
    }
  }
  if ( *(int *)(W32GetUserSessionState(v17) + 50328) > 0 )
  {
    v32 = *(_QWORD *)(W32GetUserSessionState(v18) + 3056);
    v34 = W32GetUserSessionState(v33);
    if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v32, *(unsigned int *)(v34 + 50328)) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v18) + 53612) )
      {
        v62 = *(_QWORD *)(W32GetUserSessionState(v35) + 3056);
        v64 = *(_QWORD *)(W32GetUserSessionState(v63) + 3056);
        v65 = CInputGlobals::GetGlobalTickCount(v62, 1LL);
        if ( v65 != CInputGlobals::GetLastInputTime(v64) )
        {
          v66 = W32GetUserSessionState(v18);
          EtwTraceIdleActionExpiration(3LL, *(unsigned int *)(v66 + 50328));
          if ( !(unsigned int)PowerIsDisplayRequired() || *(_DWORD *)(W32GetUserSessionState(v67) + 20248) )
          {
            PostWinlogonMessage(1027LL, 0LL);
          }
        }
      }
      else
      {
        v36 = *(_QWORD *)(W32GetUserSessionState(v35) + 3056);
        v38 = *(_QWORD *)(W32GetUserSessionState(v37) + 3056);
        v39 = CInputGlobals::GetGlobalTickCount(v36, 2LL);
        if ( v39 != CInputGlobals::GetLastInputTime(v38) )
        {
          LODWORD(v71) = 6;
          QueuePowerRequest((__int64)&v70, 0LL);
        }
      }
    }
  }
  if ( *(int *)(W32GetUserSessionState(v18) + 2680) > 0 )
  {
    v21 = *(_DWORD *)(W32GetUserSessionState(v19) + 2680);
    if ( v21 > 0
      && (*(int *)(W32GetUserSessionState(v20) + 2672) <= 0 || v21 < *(_DWORD *)(W32GetUserSessionState(v28) + 2672)) )
    {
      v29 = W32GetUserSessionState(v28);
      if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(*(_QWORD *)(v29 + 3056), (unsigned int)v21) )
      {
        v31 = W32GetUserSessionState(v30);
        if ( (unsigned __int8)CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(v31 + 3056), 5LL) )
        {
          EtwTraceIdleActionExpiration(4LL, (unsigned int)v21);
        }
        if ( !(unsigned int)PowerIsDisplayRequired() && v2[632] == 1 && !(unsigned int)PowerIsDisplayBurstActive(0LL) )
        {
          v69 = 0LL;
          LODWORD(v69) = 7;
          v68 = 0LL;
          QueuePowerRequest((__int64)&v68, 0LL);
        }
      }
    }
  }
}
