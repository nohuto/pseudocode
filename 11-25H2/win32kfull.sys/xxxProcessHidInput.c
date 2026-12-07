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
  __int64 v12; // rdx
  __int64 v13; // rdx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // di
  int v16; // ebx
  __int64 v17; // rax
  unsigned int *v18; // rdx
  __int64 v19; // rcx
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // di
  char v22; // bl
  __int64 v23; // rax
  __int64 v24; // r12
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // rcx
  struct tagPROCESS_HID_REQUEST *v29; // rbx
  __int64 v30; // rax
  struct tagWND *v31; // rbx
  __int64 v32; // rdi
  __int64 v33; // rcx
  char v34; // r15
  char v35; // r14
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  int *v40; // r15
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  struct tagPROCESS_HID_REQUEST *v46; // rax
  char v47; // r14
  struct tagWND *v48; // rdi
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rdx
  bool v53; // zf
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 *v57; // rcx
  int v58; // ebx
  __int64 v59; // rdx
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rbx
  __int64 v64; // rcx
  __int64 v65; // rsi
  __int64 v66; // rcx
  char v67; // si
  __int64 v68; // rbx
  __int64 v69; // rax
  __int64 v70; // rax
  unsigned __int64 v71; // [rsp+20h] [rbp-98h]
  __int64 v72; // [rsp+28h] [rbp-90h]
  __int64 v73; // [rsp+40h] [rbp-78h]
  __int64 v74; // [rsp+60h] [rbp-58h]
  __int64 v75; // [rsp+68h] [rbp-50h]
  __int64 v76; // [rsp+70h] [rbp-48h] BYREF
  int v77; // [rsp+78h] [rbp-40h]
  char v80; // [rsp+D8h] [rbp+20h] BYREF

  v74 = 0LL;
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
    UserSessionState = W32GetUserSessionState(a1, a2);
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
  result = IsDeviceInputAllowed((__int64)a1, (__int64)a2);
  if ( !(_DWORD)result )
  {
    return result;
  }
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v80, v12);
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || WPP_GLOBAL_Control->Level < 5u )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v15 = 0;
  }
  if ( v7 || v15 )
  {
    v16 = *(unsigned __int16 *)(*((_QWORD *)a1 + 58) + 44LL);
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
    LODWORD(v73) = v16;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v15,
      *(void **)(v17 + 56744),
      5u,
      0x14u,
      0x10u,
      &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
      v73,
      a3);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v14, v13) + 20064) )
  {
    v25 = W32GetUserSessionState(v19, v18);
    v26 = *(_QWORD *)(PtiKbdFromQ(*(_QWORD *)(v25 + 20064)) + 464);
    v74 = v26;
    v29 = HidIsRequestedByThisProcess(a1, *(struct tagPROCESS_HID_TABLE **)(v26 + 824));
    if ( v29 )
    {
      v30 = W32GetUserSessionState(v28, v27);
      v31 = (struct tagWND *)*((_QWORD *)v29 + 4);
      v32 = *(_QWORD *)(v30 + 20064);
      if ( v31 )
      {
        v24 = 1LL;
        v32 = *(_QWORD *)(*((_QWORD *)v31 + 2) + 472LL);
        if ( *(char *)(*((_QWORD *)v31 + 5) + 20LL) < 0 )
        {
          goto LABEL_59;
        }
      }
      if ( (*((_DWORD *)a1 + 42) & 0x20) == 0
        || (*(_DWORD *)(*((_QWORD *)a1 + 60) + 368LL) & 0x10) != 0
        || (!(unsigned __int8)IsInputThread()
          ? (v33 = *((_QWORD *)PtiCurrent() + 58) + 296LL)
          : (v33 = *((_QWORD *)a1 + 60) + 960LL),
            v24 = 1LL,
            (unsigned __int8)UIPrivilegeIsolation::CheckAccess(v33, v32, 0LL)) )
      {
        v24 = 1LL;
        if ( (unsigned int)PostHidInput(a1, a2, a3, v31, 0LL) )
        {
          v4 = 1;
          v24 = 0LL;
        }
      }
    }
    else
    {
      v20 = WPP_GLOBAL_Control;
      v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      v18 = &WPP_RECORDER_INITIALIZED;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v35 = 0;
      }
      if ( v34 || v35 )
      {
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        PtiKbdFromQ(*(_QWORD *)(v36 + 20064));
        v39 = W32GetUserSessionState(v38, v37);
        WPP_RECORDER_AND_TRACE_SF_DDq(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          *(void **)(v39 + 56744),
          v71,
          0x14u,
          0x12u,
          &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
      }
      v24 = 1LL;
    }
  }
  else
  {
    v20 = WPP_GLOBAL_Control;
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v22 = 0;
    }
    if ( v21 || v22 )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 56744),
        5u,
        0x14u,
        0x11u,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
    }
    v24 = 1LL;
  }
  v26 = v74;
LABEL_59:
  v40 = *(int **)(W32GetUserSessionState(v20, v18) + 216);
  result = W32GetUserSessionState(v42, v41) + 216;
  if ( v40 != (int *)result )
  {
    while ( 1 )
    {
      if ( v40[20] <= 0 )
      {
        goto LABEL_106;
      }
      v46 = HidIsRequestedByThisProcess(a1, (struct tagPROCESS_HID_TABLE *)v40);
      if ( !v46 )
      {
        goto LABEL_106;
      }
      v44 = *((unsigned int *)v46 + 5);
      v47 = 1;
      if ( (v44 & 1) == 0 || (v44 & 2) != 0 && !v24 )
      {
        goto LABEL_106;
      }
      v43 = *((_QWORD *)v46 + 5);
      if ( v43 )
      {
        (*((void (__fastcall **)(struct DEVICEINFO *))v46 + 5))(a1);
        goto LABEL_106;
      }
      v48 = (struct tagWND *)*((_QWORD *)v46 + 4);
      if ( *(_QWORD *)(*((_QWORD *)v48 + 2) + 464LL) == v26 )
      {
        goto LABEL_106;
      }
      v44 = *(_QWORD *)(W32GetUserSessionState(v44, 0LL) + 20328);
      if ( *((_QWORD *)v48 + 3) != v44 )
      {
        goto LABEL_106;
      }
      v49 = *((_QWORD *)v48 + 5);
      if ( *(char *)(v49 + 20) < 0 || *(char *)(v49 + 19) < 0 )
      {
        goto LABEL_106;
      }
      v50 = *((_QWORD *)a1 + 59);
      v51 = *(unsigned __int16 *)(v50 + 16);
      v52 = *(unsigned __int16 *)(v50 + 18);
      if ( (_WORD)v51 == 12 )
      {
        break;
      }
      if ( (_WORD)v51 == 1 )
      {
        v53 = (_WORD)v52 == 9;
LABEL_73:
        if ( !v53 )
        {
          goto LABEL_78;
        }
        goto LABEL_93;
      }
      if ( (unsigned __int16)v51 < 0xFF00u )
      {
LABEL_78:
        if ( *(_QWORD *)(W32GetUserSessionState(v51, v52) + 20064) )
        {
          v56 = W32GetUserSessionState(v55, v54);
          if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                   *(_QWORD *)(*((_QWORD *)v48 + 2) + 472LL),
                                   *(_QWORD *)(v56 + 20064),
                                   0LL) )
          {
            v55 = *(_QWORD *)(*((_QWORD *)v48 + 2) + 464LL);
            if ( *(int *)(v55 + 12) >= 0 )
            {
              v57 = *(__int64 **)(W32GetUserSessionState(v55, v54) + 20064);
              v58 = *((_DWORD *)v57 + 2);
              v75 = *v57;
              v60 = W32GetUserSessionState(v57, v59);
              v61 = *((_QWORD *)v48 + 2);
              v76 = v75;
              v62 = *(_QWORD *)(v60 + 20064);
              v77 = v58;
              LODWORD(v71) = 5;
              EtwTraceUIPIInputError(v61, 0LL, v62, (__int64)&v76, v71);
              goto LABEL_106;
            }
          }
        }
        v63 = W32GetUserSessionState(v55, v54) + 48;
        RIMLockShared(v63);
        if ( (*((_DWORD *)a1 + 42) & 0x2000) != 0 )
        {
          v64 = *(_QWORD *)(*((_QWORD *)a1 + 46) + 88LL);
          if ( !v64
            || *(int *)(v64 + 12) >= 0
            && ((v65 = *(_QWORD *)(*((_QWORD *)v48 + 2) + 472LL), !(unsigned __int8)IsInputThread())
             || (*((_DWORD *)a1 + 46) & 0x80u) == 0
              ? (v66 = *((_QWORD *)PtiCurrent() + 58) + 296LL)
              : (v66 = *((_QWORD *)a1 + 60) + 960LL),
                !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(v66, v65, 0LL)) )
          {
            RIMUnlockShared(v63);
            goto LABEL_106;
          }
          v47 = 1;
        }
        RIMUnlockShared(v63);
      }
LABEL_93:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 5u )
      {
        v47 = 0;
      }
      v67 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
         && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
      if ( v47 || v67 )
      {
        v68 = *(_QWORD *)(*((_QWORD *)v48 + 2) + 472LL);
        v69 = W32GetUserSessionState(WPP_GLOBAL_Control, v52);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v47,
          v67,
          *(void **)(v69 + 56744),
          5u,
          0x14u,
          0x13u,
          &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
          v48,
          v68);
      }
      result = PostHidInput(a1, a2, a3, v48, 1uLL);
      if ( !(_DWORD)result )
      {
        goto LABEL_107;
      }
      v4 = 1;
LABEL_106:
      v40 = *(int **)v40;
      v26 = v74;
      result = W32GetUserSessionState(v44, v43) + 216;
      if ( v40 == (int *)result )
      {
        goto LABEL_107;
      }
    }
    v53 = (_WORD)v52 == 1;
    goto LABEL_73;
  }
LABEL_107:
  if ( v4 )
  {
    result = *((unsigned int *)a1 + 46);
    if ( (result & 0x40) == 0 )
    {
      v70 = W32GetUserSessionState(v44, v43);
      LODWORD(v72) = 0;
      LODWORD(v71) = 0;
      result = CInputGlobals::UpdateInputGlobals(
                 *(_QWORD *)(v70 + 3056),
                 (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
                 4LL,
                 0LL,
                 v71,
                 v72);
    }
  }
  if ( !v80 )
  {
    return UserSessionSwitchLeaveCritWithNonPaged(v44, v43, v45);
  }
  return result;
}
