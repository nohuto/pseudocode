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
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r12
  unsigned int ThreadId; // ebx
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 KeyboardDelegationTargetQ; // rax
  struct tagWND *v21; // rcx
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  char v23; // bl
  char v24; // r14
  unsigned int v25; // ebp
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // esi
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned int v33; // ebx
  WPP_TRACE_CONTROL_BLOCK *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rsi
  __int64 ShellSpecialWindow; // rax
  char v39; // bl
  char v40; // di
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rbx
  __int64 v47; // rcx
  struct tagTHREADINFO *v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-78h] BYREF
  __int128 v57; // [rsp+60h] [rbp-68h] BYREF
  __int128 v58; // [rsp+70h] [rbp-58h]

  if ( a1 == *(struct tagTHREADINFO **)(W32GetUserSessionState(a1) + 20080) )
  {
    return;
  }
  if ( !a1 )
  {
    v5 = 0;
    goto LABEL_7;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v4) + 20080)
    || (v4 = *(_QWORD *)(W32GetUserSessionState(v4) + 20080), *((_QWORD *)a1 + 58) != *(_QWORD *)(v4 + 464)) )
  {
    v5 = *(_DWORD *)(*((_QWORD *)a1 + 58) + 56LL);
LABEL_7:
    if ( *(_QWORD *)(W32GetUserSessionState(v4) + 20080) )
    {
      v7 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6) + 20080) + 464LL) + 56LL);
    }
    else
    {
      v7 = 0LL;
    }
    EtwTraceFocusedProcessChange(v7, v5);
    UserSessionState = W32GetUserSessionState(v8);
    CitProcessForegroundChange((__int64)a1, (__int64)a2, *(_QWORD *)(UserSessionState + 20080));
    if ( a1 )
    {
      ForegroundBoost::SetForegroundPriority((__int64)a1, 1LL, 8LL);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v10) + 20080) )
    {
      v11 = W32GetUserSessionState(v4);
      ForegroundBoost::SetForegroundPriority(*(_QWORD *)(v11 + 20080), 0LL, 8LL);
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v4) + 20080) )
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(v12) + 20080);
    v13 = *(_QWORD *)(v12 + 480);
  }
  else
  {
    v13 = 0LL;
  }
  if ( a1 )
  {
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
  }
  else
  {
    ThreadId = 0;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v12) + 20080) )
  {
    v16 = W32GetUserSessionState(v15);
    v17 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v16 + 20080));
  }
  else
  {
    v17 = 0;
  }
  EtwTraceFocusChange(v17, ThreadId);
  if ( *(_QWORD *)(W32GetUserSessionState(v18) + 20080) )
  {
    if ( !a1 || (v19 = *(_QWORD *)(W32GetUserSessionState(v19) + 20080), *(_QWORD *)(v19 + 464) != *((_QWORD *)a1 + 58)) )
    {
      v19 = *(_QWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL) + 20080);
      *(_DWORD *)(*(_QWORD *)(v19 + 464) + 1076LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v19) + 20080) )
  {
    KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
    if ( KeyboardDelegationTargetQ )
    {
      v21 = *(struct tagWND **)(KeyboardDelegationTargetQ + 136);
      if ( v21 )
      {
        zzzDelegateInputFocusLostWindowEvent(v21, 14);
      }
    }
    DisableDelegation();
  }
  v22 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v23 = 0;
  }
  v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( a1 )
    {
      v25 = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
    }
    else
    {
      v25 = 0;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v22) + 20080) )
    {
      v27 = W32GetUserSessionState(v26);
      v28 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v27 + 20080));
    }
    else
    {
      v28 = 0;
    }
    v29 = W32GetUserSessionState(v26);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v23,
      v24,
      *(void **)(v29 + 56744),
      4u,
      2u,
      0x72u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v28,
      v25);
  }
  *(_QWORD *)(W32GetUserSessionState(v22) + 20080) = a1;
  if ( a1
    && (v31 = W32GetUserSessionState(v30),
        v30 = *(unsigned int *)(*((_QWORD *)a1 + 58) + 56LL),
        v30 == *(_QWORD *)(v31 + 51064)) )
  {
    v33 = *(_DWORD *)(W32GetUserSessionState(v30) + 15732) | 2;
  }
  else
  {
    v33 = *(_DWORD *)(W32GetUserSessionState(v30) + 15732) & 0xFFFFFFFD;
  }
  *(_DWORD *)(W32GetUserSessionState(v32) + 15732) = v33;
  if ( !IsCurrentSessionServiceSession() )
  {
    v57 = 0LL;
    v58 = 0LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v34) + 20080) )
    {
      LODWORD(v57) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v35) + 20080) + 464LL) + 56LL);
      v36 = W32GetUserSessionState((unsigned int)v57);
      DWORD1(v57) = (unsigned int)PsGetThreadId(**(PETHREAD **)(v36 + 20080));
      if ( a2 )
      {
        *(_QWORD *)&v58 = *(_QWORD *)a2;
      }
      else
      {
        *(_QWORD *)&v58 = 0LL;
      }
    }
    SendMessageTo(2LL, (__int64)&v57, 32LL);
  }
  if ( a1 )
  {
    v37 = W32GetUserSessionState(v34);
    if ( *(_DWORD *)(v37 + 15064) == 1 )
    {
      ShellSpecialWindow = ShellWindowManagement::GetShellSpecialWindow(*((_QWORD *)a1 + 62), 1);
      if ( ShellSpecialWindow )
      {
        if ( *(struct tagTHREADINFO **)(ShellSpecialWindow + 16) == a1 )
        {
          v34 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
            || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v39 = 0;
          }
          v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v41 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v39,
              v40,
              *(void **)(v41 + 56744),
              4u,
              6u,
              0x73u,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
          }
          *(_DWORD *)(v37 + 15064) = 2;
        }
      }
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v34) + 20080) )
  {
    v43 = *(_QWORD *)(W32GetUserSessionState(v42) + 20080);
    if ( *(_QWORD *)(v43 + 480) )
    {
      v45 = *(unsigned int *)(W32GetUserSessionState(v43) + 54360);
      if ( (v45 & 0x80u) != 0LL
        || !*(_QWORD *)(W32GetUserSessionState(v45) + 15256)
        || (v46 = *(_QWORD *)(W32GetUserSessionState(v45) + 15256),
            v45 = *(_QWORD *)(W32GetUserSessionState(v47) + 20080),
            v46 == *(_QWORD *)(v45 + 480)) )
      {
        v48 = PtiCurrent(v45, v44);
        Win32HM_LockIntoThread<1>((__int64)v48, v13, (__int64 *)BugCheckParameter3);
        v50 = W32GetUserSessionState(v49);
        xxxChangeForegroundKeyboardTable(v13, *(_QWORD *)(*(_QWORD *)(v50 + 20080) + 480LL), 0LL);
        Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(BugCheckParameter3, v51);
      }
    }
  }
  if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
  {
    v53 = W32GetUserSessionState(v52);
    *(_OWORD *)(v53 + 15484) = 0LL;
    *(_OWORD *)(v53 + 15500) = 0LL;
    v55 = W32GetUserSessionState(v54);
    ++*(_DWORD *)(*(_QWORD *)(v55 + 21056) + 6988LL);
  }
}
