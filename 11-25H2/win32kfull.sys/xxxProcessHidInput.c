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
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // di
  int v15; // ebx
  __int64 v16; // rax
  unsigned int *v17; // rdx
  __int64 v18; // rcx
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  char v20; // di
  char v21; // bl
  __int64 v22; // rax
  __int64 v23; // r12
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct tagPROCESS_HID_REQUEST *v28; // rbx
  __int64 v29; // rax
  struct tagWND *v30; // rbx
  __int64 v31; // rdi
  __int64 v32; // rcx
  char v33; // r15
  char v34; // r14
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  int *v39; // r15
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  struct tagPROCESS_HID_REQUEST *v45; // rax
  char v46; // r14
  struct tagWND *v47; // rdi
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rdx
  bool v52; // zf
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 *v56; // rcx
  int v57; // ebx
  __int64 v58; // rdx
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rbx
  __int64 v63; // rcx
  __int64 v64; // rsi
  __int64 v65; // rcx
  char v66; // si
  __int64 v67; // rbx
  __int64 v68; // rax
  __int64 v69; // rax
  unsigned __int64 v70; // [rsp+20h] [rbp-98h]
  __int64 v71; // [rsp+28h] [rbp-90h]
  __int64 v72; // [rsp+40h] [rbp-78h]
  __int64 v73; // [rsp+60h] [rbp-58h]
  __int64 v74; // [rsp+68h] [rbp-50h]
  __int64 v75; // [rsp+70h] [rbp-48h] BYREF
  int v76; // [rsp+78h] [rbp-40h]
  char v79; // [rsp+D8h] [rbp+20h] BYREF

  v73 = 0LL;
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
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v79);
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || WPP_GLOBAL_Control->Level < 5u )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v14 = 0;
  }
  if ( v7 || v14 )
  {
    v15 = *(unsigned __int16 *)(*((_QWORD *)a1 + 58) + 44LL);
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
    LODWORD(v72) = v15;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v14,
      *(void **)(v16 + 56744),
      5u,
      0x14u,
      0x10u,
      &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
      v72,
      a3);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v13, v12) + 20064) )
  {
    v24 = W32GetUserSessionState(v18, v17);
    v25 = *(_QWORD *)(PtiKbdFromQ(*(_QWORD *)(v24 + 20064)) + 464);
    v73 = v25;
    v28 = HidIsRequestedByThisProcess(a1, *(struct tagPROCESS_HID_TABLE **)(v25 + 824));
    if ( v28 )
    {
      v29 = W32GetUserSessionState(v27, v26);
      v30 = (struct tagWND *)*((_QWORD *)v28 + 4);
      v31 = *(_QWORD *)(v29 + 20064);
      if ( v30 )
      {
        v23 = 1LL;
        v31 = *(_QWORD *)(*((_QWORD *)v30 + 2) + 472LL);
        if ( *(char *)(*((_QWORD *)v30 + 5) + 20LL) < 0 )
        {
          goto LABEL_59;
        }
      }
      if ( (*((_DWORD *)a1 + 42) & 0x20) == 0
        || (*(_DWORD *)(*((_QWORD *)a1 + 60) + 368LL) & 0x10) != 0
        || (!(unsigned __int8)IsInputThread()
          ? (v32 = *((_QWORD *)PtiCurrent() + 58) + 296LL)
          : (v32 = *((_QWORD *)a1 + 60) + 960LL),
            v23 = 1LL,
            (unsigned __int8)UIPrivilegeIsolation::CheckAccess(v32, v31, 0LL)) )
      {
        v23 = 1LL;
        if ( (unsigned int)PostHidInput(a1, a2, a3, v30, 0LL) )
        {
          v4 = 1;
          v23 = 0LL;
        }
      }
    }
    else
    {
      v19 = WPP_GLOBAL_Control;
      v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      v17 = &WPP_RECORDER_INITIALIZED;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v34 = 0;
      }
      if ( v33 || v34 )
      {
        v35 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        PtiKbdFromQ(*(_QWORD *)(v35 + 20064));
        v38 = W32GetUserSessionState(v37, v36);
        WPP_RECORDER_AND_TRACE_SF_DDq(
          WPP_GLOBAL_Control->Logger,
          v33,
          v34,
          *(void **)(v38 + 56744),
          v70,
          0x14u,
          0x12u,
          &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
      }
      v23 = 1LL;
    }
  }
  else
  {
    v19 = WPP_GLOBAL_Control;
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v21 = 0;
    }
    if ( v20 || v21 )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v22 + 56744),
        5u,
        0x14u,
        0x11u,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
    }
    v23 = 1LL;
  }
  v25 = v73;
LABEL_59:
  v39 = *(int **)(W32GetUserSessionState(v19, v17) + 216);
  result = W32GetUserSessionState(v41, v40) + 216;
  if ( v39 != (int *)result )
  {
    while ( 1 )
    {
      if ( v39[20] <= 0 )
      {
        goto LABEL_106;
      }
      v45 = HidIsRequestedByThisProcess(a1, (struct tagPROCESS_HID_TABLE *)v39);
      if ( !v45 )
      {
        goto LABEL_106;
      }
      v43 = *((unsigned int *)v45 + 5);
      v46 = 1;
      if ( (v43 & 1) == 0 || (v43 & 2) != 0 && !v23 )
      {
        goto LABEL_106;
      }
      v42 = *((_QWORD *)v45 + 5);
      if ( v42 )
      {
        (*((void (__fastcall **)(struct DEVICEINFO *))v45 + 5))(a1);
        goto LABEL_106;
      }
      v47 = (struct tagWND *)*((_QWORD *)v45 + 4);
      if ( *(_QWORD *)(*((_QWORD *)v47 + 2) + 464LL) == v25 )
      {
        goto LABEL_106;
      }
      v43 = *(_QWORD *)(W32GetUserSessionState(v43, 0LL) + 20328);
      if ( *((_QWORD *)v47 + 3) != v43 )
      {
        goto LABEL_106;
      }
      v48 = *((_QWORD *)v47 + 5);
      if ( *(char *)(v48 + 20) < 0 || *(char *)(v48 + 19) < 0 )
      {
        goto LABEL_106;
      }
      v49 = *((_QWORD *)a1 + 59);
      v50 = *(unsigned __int16 *)(v49 + 16);
      v51 = *(unsigned __int16 *)(v49 + 18);
      if ( (_WORD)v50 == 12 )
      {
        break;
      }
      if ( (_WORD)v50 == 1 )
      {
        v52 = (_WORD)v51 == 9;
LABEL_73:
        if ( !v52 )
        {
          goto LABEL_78;
        }
        goto LABEL_93;
      }
      if ( (unsigned __int16)v50 < 0xFF00u )
      {
LABEL_78:
        if ( *(_QWORD *)(W32GetUserSessionState(v50, v51) + 20064) )
        {
          v55 = W32GetUserSessionState(v54, v53);
          if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                   *(_QWORD *)(*((_QWORD *)v47 + 2) + 472LL),
                                   *(_QWORD *)(v55 + 20064),
                                   0LL) )
          {
            v54 = *(_QWORD *)(*((_QWORD *)v47 + 2) + 464LL);
            if ( *(int *)(v54 + 12) >= 0 )
            {
              v56 = *(__int64 **)(W32GetUserSessionState(v54, v53) + 20064);
              v57 = *((_DWORD *)v56 + 2);
              v74 = *v56;
              v59 = W32GetUserSessionState(v56, v58);
              v60 = *((_QWORD *)v47 + 2);
              v75 = v74;
              v61 = *(_QWORD *)(v59 + 20064);
              v76 = v57;
              LODWORD(v70) = 5;
              EtwTraceUIPIInputError(v60, 0LL, v61, (__int64)&v75, v70);
              goto LABEL_106;
            }
          }
        }
        v62 = W32GetUserSessionState(v54, v53) + 48;
        RIMLockShared(v62);
        if ( (*((_DWORD *)a1 + 42) & 0x2000) != 0 )
        {
          v63 = *(_QWORD *)(*((_QWORD *)a1 + 46) + 88LL);
          if ( !v63
            || *(int *)(v63 + 12) >= 0
            && ((v64 = *(_QWORD *)(*((_QWORD *)v47 + 2) + 472LL), !(unsigned __int8)IsInputThread())
             || (*((_DWORD *)a1 + 46) & 0x80u) == 0
              ? (v65 = *((_QWORD *)PtiCurrent() + 58) + 296LL)
              : (v65 = *((_QWORD *)a1 + 60) + 960LL),
                !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(v65, v64, 0LL)) )
          {
            RIMUnlockShared(v62);
            goto LABEL_106;
          }
          v46 = 1;
        }
        RIMUnlockShared(v62);
      }
LABEL_93:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 5u )
      {
        v46 = 0;
      }
      v66 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
         && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
      if ( v46 || v66 )
      {
        v67 = *(_QWORD *)(*((_QWORD *)v47 + 2) + 472LL);
        v68 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v46,
          v66,
          *(void **)(v68 + 56744),
          5u,
          0x14u,
          0x13u,
          &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
          v47,
          v67);
      }
      result = PostHidInput(a1, a2, a3, v47, 1uLL);
      if ( !(_DWORD)result )
      {
        goto LABEL_107;
      }
      v4 = 1;
LABEL_106:
      v39 = *(int **)v39;
      v25 = v73;
      result = W32GetUserSessionState(v43, v42) + 216;
      if ( v39 == (int *)result )
      {
        goto LABEL_107;
      }
    }
    v52 = (_WORD)v51 == 1;
    goto LABEL_73;
  }
LABEL_107:
  if ( v4 )
  {
    result = *((unsigned int *)a1 + 46);
    if ( (result & 0x40) == 0 )
    {
      v69 = W32GetUserSessionState(v43, v42);
      LODWORD(v71) = 0;
      LODWORD(v70) = 0;
      result = CInputGlobals::UpdateInputGlobals(
                 *(_QWORD *)(v69 + 3056),
                 (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
                 4LL,
                 0LL,
                 v70,
                 v71);
    }
  }
  if ( !v79 )
  {
    return UserSessionSwitchLeaveCritWithNonPaged(v43, v42, v44);
  }
  return result;
}
