/*
 * XREFs of xxxProcessHidInput
 * Callers:
 *     ProcessHidRawInput
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?HidIsRequestedByThisProcess@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUDEVICEINFO@@PEAUtagPROCESS_HID_TABLE@@@Z
 *     ?PostHidInput@@YAHPEAUDEVICEINFO@@PEAXKPEAUtagWND@@_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     IsDeviceInputAllowed
 *     PtiKbdFromQ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_DDq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall xxxProcessHidInput(struct DEVICEINFO *a1, void *a2, unsigned int a3)
{
  int v4; // r13d
  char v7; // si
  char v8; // di
  char v9; // bl
  __int64 UserSessionState; // rax
  __int64 result; // rax
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // di
  int v14; // ebx
  __int64 v15; // rax
  __int64 v16; // rcx
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  char v18; // di
  char v19; // bl
  __int64 v20; // rax
  __int64 v21; // r12
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rcx
  struct tagPROCESS_HID_REQUEST *v25; // rbx
  __int64 v26; // rax
  struct tagWND *v27; // rbx
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  char v32; // r15
  char v33; // r14
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  int *v37; // r15
  __int64 v38; // rcx
  __int64 v39; // rcx
  struct tagPROCESS_HID_REQUEST *v40; // rax
  char v41; // r14
  struct tagWND *v42; // rdi
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int16 v46; // dx
  bool v47; // zf
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 *v50; // rcx
  int v51; // ebx
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rbx
  __int64 v56; // rcx
  __int64 v57; // rsi
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rcx
  char v61; // si
  __int64 v62; // rbx
  __int64 v63; // rax
  __int64 v64; // rax
  unsigned __int64 v65; // [rsp+20h] [rbp-98h]
  __int64 v66; // [rsp+28h] [rbp-90h]
  __int64 v67; // [rsp+40h] [rbp-78h]
  __int64 v68; // [rsp+60h] [rbp-58h]
  __int64 v69; // [rsp+68h] [rbp-50h]
  __int64 v70; // [rsp+70h] [rbp-48h] BYREF
  int v71; // [rsp+78h] [rbp-40h]
  char v74; // [rsp+D8h] [rbp+20h] BYREF

  v68 = 0LL;
  v4 = 0;
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    UserSessionState = W32GetUserSessionState(a1);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      5u,
      0x14u,
      0xFu,
      &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
      a1);
  }
  result = IsDeviceInputAllowed((__int64)a1);
  if ( !(_DWORD)result )
  {
    return result;
  }
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v74);
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || WPP_GLOBAL_Control->Level < 5u )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v7 || v13 )
  {
    v14 = *(unsigned __int16 *)(*((_QWORD *)a1 + 58) + 44LL);
    v15 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v67) = v14;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v13,
      *(void **)(v15 + 56744),
      5u,
      0x14u,
      0x10u,
      &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
      v67,
      a3);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v12) + 20064) )
  {
    v22 = W32GetUserSessionState(v16);
    v23 = *(_QWORD *)(PtiKbdFromQ(*(_QWORD *)(v22 + 20064)) + 464);
    v68 = v23;
    v25 = HidIsRequestedByThisProcess(a1, *(struct tagPROCESS_HID_TABLE **)(v23 + 824));
    if ( v25 )
    {
      v26 = W32GetUserSessionState(v24);
      v27 = (struct tagWND *)*((_QWORD *)v25 + 4);
      v28 = *(_QWORD *)(v26 + 20064);
      if ( v27 )
      {
        v21 = 1LL;
        v28 = *(_QWORD *)(*((_QWORD *)v27 + 2) + 472LL);
        if ( *(char *)(*((_QWORD *)v27 + 5) + 20LL) < 0 )
        {
          goto LABEL_59;
        }
      }
      if ( (*((_DWORD *)a1 + 42) & 0x20) == 0
        || (*(_DWORD *)(*((_QWORD *)a1 + 60) + 368LL) & 0x10) != 0
        || (!(unsigned __int8)IsInputThread()
          ? (v31 = *((_QWORD *)PtiCurrent(v30, v29) + 58) + 296LL)
          : (v31 = *((_QWORD *)a1 + 60) + 960LL),
            v21 = 1LL,
            (unsigned __int8)UIPrivilegeIsolation::CheckAccess(v31, v28, 0LL)) )
      {
        v21 = 1LL;
        if ( (unsigned int)PostHidInput(a1, a2, a3, v27, 0LL) )
        {
          v4 = 1;
          v21 = 0LL;
        }
      }
    }
    else
    {
      v17 = WPP_GLOBAL_Control;
      v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v33 = 0;
      }
      if ( v32 || v33 )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control);
        PtiKbdFromQ(*(_QWORD *)(v34 + 20064));
        v36 = W32GetUserSessionState(v35);
        WPP_RECORDER_AND_TRACE_SF_DDq(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(v36 + 56744),
          v65,
          0x14u,
          0x12u,
          &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
      }
      v21 = 1LL;
    }
  }
  else
  {
    v17 = WPP_GLOBAL_Control;
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v19 = 0;
    }
    if ( v18 || v19 )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v20 + 56744),
        5u,
        0x14u,
        0x11u,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
    }
    v21 = 1LL;
  }
  v23 = v68;
LABEL_59:
  v37 = *(int **)(W32GetUserSessionState(v17) + 216);
  result = W32GetUserSessionState(v38) + 216;
  if ( v37 != (int *)result )
  {
    while ( 1 )
    {
      if ( v37[20] <= 0 )
      {
        goto LABEL_106;
      }
      v40 = HidIsRequestedByThisProcess(a1, (struct tagPROCESS_HID_TABLE *)v37);
      if ( !v40 )
      {
        goto LABEL_106;
      }
      v39 = *((unsigned int *)v40 + 5);
      v41 = 1;
      if ( (v39 & 1) == 0 || (v39 & 2) != 0 && !v21 )
      {
        goto LABEL_106;
      }
      if ( *((_QWORD *)v40 + 5) )
      {
        (*((void (__fastcall **)(struct DEVICEINFO *))v40 + 5))(a1);
        goto LABEL_106;
      }
      v42 = (struct tagWND *)*((_QWORD *)v40 + 4);
      if ( *(_QWORD *)(*((_QWORD *)v42 + 2) + 464LL) == v23 )
      {
        goto LABEL_106;
      }
      v39 = *(_QWORD *)(W32GetUserSessionState(v39) + 20328);
      if ( *((_QWORD *)v42 + 3) != v39 )
      {
        goto LABEL_106;
      }
      v43 = *((_QWORD *)v42 + 5);
      if ( *(char *)(v43 + 20) < 0 || *(char *)(v43 + 19) < 0 )
      {
        goto LABEL_106;
      }
      v44 = *((_QWORD *)a1 + 59);
      v45 = *(unsigned __int16 *)(v44 + 16);
      v46 = *(_WORD *)(v44 + 18);
      if ( (_WORD)v45 == 12 )
      {
        break;
      }
      if ( (_WORD)v45 == 1 )
      {
        v47 = v46 == 9;
LABEL_73:
        if ( !v47 )
        {
          goto LABEL_78;
        }
        goto LABEL_93;
      }
      if ( (unsigned __int16)v45 < 0xFF00u )
      {
LABEL_78:
        if ( *(_QWORD *)(W32GetUserSessionState(v45) + 20064) )
        {
          v49 = W32GetUserSessionState(v48);
          if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                   *(_QWORD *)(*((_QWORD *)v42 + 2) + 472LL),
                                   *(_QWORD *)(v49 + 20064),
                                   0LL) )
          {
            v48 = *(_QWORD *)(*((_QWORD *)v42 + 2) + 464LL);
            if ( *(int *)(v48 + 12) >= 0 )
            {
              v50 = *(__int64 **)(W32GetUserSessionState(v48) + 20064);
              v51 = *((_DWORD *)v50 + 2);
              v69 = *v50;
              v52 = W32GetUserSessionState(v50);
              v53 = *((_QWORD *)v42 + 2);
              v70 = v69;
              v54 = *(_QWORD *)(v52 + 20064);
              v71 = v51;
              LODWORD(v65) = 5;
              EtwTraceUIPIInputError(v53, 0LL, v54, (__int64)&v70, v65);
              goto LABEL_106;
            }
          }
        }
        v55 = W32GetUserSessionState(v48) + 48;
        RIMLockShared(v55);
        if ( (*((_DWORD *)a1 + 42) & 0x2000) != 0 )
        {
          v56 = *(_QWORD *)(*((_QWORD *)a1 + 46) + 88LL);
          if ( !v56
            || *(int *)(v56 + 12) >= 0
            && ((v57 = *(_QWORD *)(*((_QWORD *)v42 + 2) + 472LL), !(unsigned __int8)IsInputThread())
             || (*((_DWORD *)a1 + 46) & 0x80u) == 0
              ? (v60 = *((_QWORD *)PtiCurrent(v59, v58) + 58) + 296LL)
              : (v60 = *((_QWORD *)a1 + 60) + 960LL),
                !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(v60, v57, 0LL)) )
          {
            RIMUnlockShared(v55);
            goto LABEL_106;
          }
          v41 = 1;
        }
        RIMUnlockShared(v55);
      }
LABEL_93:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 5u )
      {
        v41 = 0;
      }
      v61 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
         && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
      if ( v41 || v61 )
      {
        v62 = *(_QWORD *)(*((_QWORD *)v42 + 2) + 472LL);
        v63 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v41,
          v61,
          *(void **)(v63 + 56744),
          5u,
          0x14u,
          0x13u,
          &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
          v42,
          v62);
      }
      result = PostHidInput(a1, a2, a3, v42, 1uLL);
      if ( !(_DWORD)result )
      {
        goto LABEL_107;
      }
      v4 = 1;
LABEL_106:
      v37 = *(int **)v37;
      v23 = v68;
      result = W32GetUserSessionState(v39) + 216;
      if ( v37 == (int *)result )
      {
        goto LABEL_107;
      }
    }
    v47 = v46 == 1;
    goto LABEL_73;
  }
LABEL_107:
  if ( v4 )
  {
    result = *((unsigned int *)a1 + 46);
    if ( (result & 0x40) == 0 )
    {
      v64 = W32GetUserSessionState(v39);
      LODWORD(v66) = 0;
      LODWORD(v65) = 0;
      result = CInputGlobals::UpdateInputGlobals(
                 *(_QWORD *)(v64 + 3056),
                 (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
                 4LL,
                 0LL,
                 v65,
                 v66);
    }
  }
  if ( !v74 )
  {
    return UserSessionSwitchLeaveCritWithNonPaged();
  }
  return result;
}
