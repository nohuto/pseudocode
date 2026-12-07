/*
 * XREFs of ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     xxxClearForegroundThread
 *     xxxSetModernAppWindow
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ?GetShellSpecialWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline
 *     IsCurrentSessionServiceSession
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     zzzDelegateInputFocusLostWindowEvent
 */

void __fastcall xxxSetForegroundThreadWithWindowHint(struct tagTHREADINFO *a1, struct tagWND *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r12
  unsigned int ThreadId; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 KeyboardDelegationTargetQ; // rax
  struct tagWND *v30; // rcx
  WPP_TRACE_CONTROL_BLOCK *v31; // rcx
  char v32; // bl
  char v33; // r14
  unsigned int v34; // ebp
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  unsigned int v38; // esi
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned int v44; // ebx
  __int64 v45; // rdx
  WPP_TRACE_CONTROL_BLOCK *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v51; // rsi
  __int64 ShellSpecialWindow; // rax
  char v53; // bl
  char v54; // di
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rbx
  __int64 v65; // rdx
  __int64 v66; // rcx
  struct tagTHREADINFO *v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-78h] BYREF
  __int128 v78; // [rsp+60h] [rbp-68h] BYREF
  __int128 v79; // [rsp+70h] [rbp-58h]

  if ( a1 == *(struct tagTHREADINFO **)(W32GetUserSessionState(a1, a2) + 20080) )
  {
    return;
  }
  if ( !a1 )
  {
    v6 = 0;
    goto LABEL_7;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v5, v4) + 20080)
    || (v5 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20080), *((_QWORD *)a1 + 58) != *(_QWORD *)(v5 + 464)) )
  {
    v6 = *(_DWORD *)(*((_QWORD *)a1 + 58) + 56LL);
LABEL_7:
    if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20080) )
    {
      v9 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 20080) + 464LL) + 56LL);
    }
    else
    {
      v9 = 0LL;
    }
    EtwTraceFocusedProcessChange(v9, v6);
    UserSessionState = W32GetUserSessionState(v11, v10);
    CitProcessForegroundChange((__int64)a1, (__int64)a2, *(_QWORD *)(UserSessionState + 20080));
    if ( a1 )
    {
      ForegroundBoost::SetForegroundPriority((__int64)a1, 1LL, 8LL);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v14, v13) + 20080) )
    {
      v15 = W32GetUserSessionState(v5, v4);
      ForegroundBoost::SetForegroundPriority(*(_QWORD *)(v15 + 20080), 0LL, 8LL);
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20080) )
  {
    v17 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20080);
    v18 = *(_QWORD *)(v17 + 480);
  }
  else
  {
    v18 = 0LL;
  }
  if ( a1 )
  {
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
  }
  else
  {
    ThreadId = 0;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20080) )
  {
    v22 = W32GetUserSessionState(v21, v20);
    v23 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v22 + 20080));
  }
  else
  {
    v23 = 0;
  }
  EtwTraceFocusChange(v23, ThreadId);
  if ( *(_QWORD *)(W32GetUserSessionState(v25, v24) + 20080) )
  {
    if ( !a1
      || (v27 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20080), *(_QWORD *)(v27 + 464) != *((_QWORD *)a1 + 58)) )
    {
      v27 = *(_QWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, v26) + 20080);
      *(_DWORD *)(*(_QWORD *)(v27 + 464) + 1076LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20080) )
  {
    KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
    if ( KeyboardDelegationTargetQ )
    {
      v30 = *(struct tagWND **)(KeyboardDelegationTargetQ + 136);
      if ( v30 )
      {
        zzzDelegateInputFocusLostWindowEvent(v30, 14);
      }
    }
    DisableDelegation();
  }
  v31 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v32 = 0;
  }
  v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( a1 )
    {
      v34 = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
    }
    else
    {
      v34 = 0;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v31, v28) + 20080) )
    {
      v37 = W32GetUserSessionState(v36, v35);
      v38 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v37 + 20080));
    }
    else
    {
      v38 = 0;
    }
    v39 = W32GetUserSessionState(v36, v35);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v32,
      v33,
      *(void **)(v39 + 56744),
      4u,
      2u,
      0x72u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v38,
      v34);
  }
  *(_QWORD *)(W32GetUserSessionState(v31, v28) + 20080) = a1;
  if ( a1
    && (v40 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 51064),
        v41 = *(unsigned int *)(*((_QWORD *)a1 + 58) + 56LL),
        v41 == v40) )
  {
    v44 = *(_DWORD *)(W32GetUserSessionState(v41, v40) + 15732) | 2;
  }
  else
  {
    v44 = *(_DWORD *)(W32GetUserSessionState(v41, v40) + 15732) & 0xFFFFFFFD;
  }
  *(_DWORD *)(W32GetUserSessionState(v43, v42) + 15732) = v44;
  if ( !IsCurrentSessionServiceSession() )
  {
    v78 = 0LL;
    v79 = 0LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v46, v45) + 20080) )
    {
      LODWORD(v78) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v48, v47) + 20080) + 464LL) + 56LL);
      v50 = W32GetUserSessionState((unsigned int)v78, v49);
      DWORD1(v78) = (unsigned int)PsGetThreadId(**(PETHREAD **)(v50 + 20080));
      if ( a2 )
      {
        *(_QWORD *)&v79 = *(_QWORD *)a2;
      }
      else
      {
        *(_QWORD *)&v79 = 0LL;
      }
    }
    SendMessageTo(2LL, (__int64)&v78, 32LL);
  }
  if ( a1 )
  {
    v51 = W32GetUserSessionState(v46, v45);
    if ( *(_DWORD *)(v51 + 15064) == 1 )
    {
      ShellSpecialWindow = ShellWindowManagement::GetShellSpecialWindow(*((_QWORD *)a1 + 62), 1);
      if ( ShellSpecialWindow )
      {
        if ( *(struct tagTHREADINFO **)(ShellSpecialWindow + 16) == a1 )
        {
          v46 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
            || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v53 = 0;
          }
          v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v45);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v53,
              v54,
              *(void **)(v55 + 56744),
              4u,
              6u,
              0x73u,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
          }
          *(_DWORD *)(v51 + 15064) = 2;
        }
      }
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v46, v45) + 20080) )
  {
    v59 = *(_QWORD *)(W32GetUserSessionState(v57, v56) + 20080);
    if ( *(_QWORD *)(v59 + 480) )
    {
      v61 = *(unsigned int *)(W32GetUserSessionState(v59, v58) + 54360);
      if ( (v61 & 0x80u) != 0LL
        || !*(_QWORD *)(W32GetUserSessionState(v61, v60) + 15256)
        || (v64 = *(_QWORD *)(W32GetUserSessionState(v63, v62) + 15256),
            v64 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v66, v65) + 20080) + 480LL)) )
      {
        v67 = PtiCurrent();
        Win32HM_LockIntoThread<1>((__int64)v67, v18, (__int64 *)BugCheckParameter3);
        v70 = W32GetUserSessionState(v69, v68);
        xxxChangeForegroundKeyboardTable(v18, *(_QWORD *)(*(_QWORD *)(v70 + 20080) + 480LL), 0LL);
        Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(BugCheckParameter3);
      }
    }
  }
  if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
  {
    v73 = W32GetUserSessionState(v72, v71);
    *(_OWORD *)(v73 + 15484) = 0LL;
    *(_OWORD *)(v73 + 15500) = 0LL;
    v76 = W32GetUserSessionState(v75, v74);
    ++*(_DWORD *)(*(_QWORD *)(v76 + 21056) + 6988LL);
  }
}
