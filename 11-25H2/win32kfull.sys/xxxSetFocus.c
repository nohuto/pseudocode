/*
 * XREFs of ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     ?xxxCloseApplication@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxEnableWindowWorker@@YAHPEAUtagWND@@H@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMoveFocusAway@@YAXPEBUtagWND@@@Z
 *     NtUserSetFocus
 *     xxxRealDefWindowProc
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?IsHostOrComponentThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::FAllowForegroundActivate
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct tagWND *__fastcall xxxSetFocus(struct tagWND *a1)
{
  struct tagTHREADINFO *v2; // rax
  struct tagWND *v3; // rdi
  __int64 v4; // rsi
  char *v5; // rbx
  __int64 v6; // r8
  __int64 *v7; // rcx
  struct tagWND **v9; // rcx
  int v10; // ecx
  struct tagWND *i; // r14
  char v12; // cl
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagWND *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // bl
  char v22; // bp
  __int64 UserSessionState; // rax
  __int64 v24; // rdx
  char v25; // bl
  char v26; // bp
  __int64 v27; // rax
  char v28; // bp
  char v29; // r12
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rbp
  __int64 v36; // rbp
  __int64 v37; // rcx
  _QWORD *v38; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v2 = PtiCurrent();
  v3 = 0LL;
  v4 = (__int64)v2;
  v5 = (char *)v2 + 472;
  if ( a1 )
  {
    if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) != *(_QWORD *)v5
      && !(unsigned int)CoreWindowProp::IsHostOrComponentThreadOf(v2, a1) )
    {
      v10 = 5;
LABEL_13:
      UserSetLastError(v10);
      return 0LL;
    }
    for ( i = a1; i; i = (struct tagWND *)*((_QWORD *)i + 13) )
    {
      v12 = *(_BYTE *)(*((_QWORD *)i + 5) + 31LL);
      if ( (v12 & 0x20) != 0 || (v12 & 8) != 0 )
      {
        v10 = 87;
        goto LABEL_13;
      }
      if ( (v12 & 0xC0) != 0x40 )
      {
        break;
      }
    }
    Win32HM_LockIntoThread<1>(v4, (__int64)i, (__int64 *)BugCheckParameter3);
    v15 = *(struct tagWND **)(*(_QWORD *)(v4 + 472) + 136LL);
    if ( a1 != v15 )
    {
      v16 = *(_QWORD *)(v4 + 512);
      v17 = (unsigned int)(*(_DWORD *)(v4 + 728) | *(_DWORD *)(*(_QWORD *)v16 + 16LL));
      if ( ((*(_BYTE *)(v4 + 728) | *(_BYTE *)(*(_QWORD *)v16 + 16LL)) & 0x40) != 0 )
      {
        v18 = 0LL;
        if ( v15 )
        {
          v18 = *(_QWORD *)v15;
        }
        if ( (unsigned int)xxxCallHook(9LL, *(_QWORD *)a1, v18, 5) )
        {
          UserSetLastError(5);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
          return 0LL;
        }
      }
      if ( i != *(struct tagWND **)(*(_QWORD *)(v4 + 472) + 144LL) )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v21 = 0;
        }
        v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v21,
            v22,
            *(void **)(UserSessionState + 56744),
            4u,
            2u,
            0x5Fu,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
        if ( *(_QWORD *)(v4 + 472) == *(_QWORD *)(W32GetUserSessionState(v20, v17) + 20064) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v25 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v25,
              v26,
              *(void **)(v27 + 56744),
              4u,
              2u,
              0x60u,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v28 = 0;
          }
          v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v30 = *(_QWORD *)i;
            v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v28,
              v29,
              *(void **)(v31 + 56744),
              4u,
              2u,
              0x61u,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
              v30);
          }
          if ( anonymous_namespace_::FAllowForegroundActivate((__int64)i)
            && !(unsigned __int8)xxxForceForegroundWindowNoRestoreFocus((__int64)i, 8) )
          {
            goto LABEL_54;
          }
        }
        if ( i != *(struct tagWND **)(*(_QWORD *)(v4 + 472) + 144LL)
          && !anonymous_namespace_::xxxLocalActivateWindow(i, 0, 0) )
        {
LABEL_54:
          UserSetLastError(87);
LABEL_66:
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v32);
          return v3;
        }
      }
      v15 = *(struct tagWND **)(*(_QWORD *)(v4 + 472) + 136LL);
      Win32HM_ExchangeThreadLock<1>((__int64)v15, (__int64)BugCheckParameter3);
      anonymous_namespace_::xxxSendFocusMessages(v4, (__int64)a1);
    }
    v33 = *(_QWORD *)(*(_QWORD *)(v4 + 472) + 136LL);
    if ( v33 )
    {
      v34 = *(_QWORD *)(v33 + 16);
    }
    else
    {
      v34 = v4;
    }
    v35 = *(_QWORD *)(v34 + 480);
    if ( v35 )
    {
      v36 = *(_QWORD *)(v35 + 40);
      if ( *(_QWORD *)(W32GetUserSessionState(v14, v13) + 15280) != v36 )
      {
        v38 = *(_QWORD **)(v4 + 512);
        if ( ((*(_DWORD *)(v4 + 728) | *(_DWORD *)(*v38 + 16LL)) & 0x800) != 0 )
        {
          *(_QWORD *)(W32GetUserSessionState(v37, *v38) + 15280) = v36;
          xxxCallHook(8LL, 0LL, v36, 10);
        }
      }
    }
    if ( v15 )
    {
      v3 = *(struct tagWND **)v15;
    }
    v3 = (struct tagWND *)HMValidateHandleNoSecure((int)v3, 1);
    goto LABEL_66;
  }
  if ( ((*((_BYTE *)v2 + 728) | *(_BYTE *)(**((_QWORD **)v2 + 64) + 16LL)) & 0x40) != 0 )
  {
    v6 = 0LL;
    v7 = *(__int64 **)(*(_QWORD *)v5 + 136LL);
    if ( v7 )
    {
      v6 = *v7;
    }
    if ( (unsigned int)xxxCallHook(9LL, 0LL, v6, 5) )
    {
      return 0LL;
    }
  }
  v9 = *(struct tagWND ***)(*(_QWORD *)v5 + 136LL);
  if ( v9 )
  {
    v3 = *v9;
  }
  anonymous_namespace_::xxxSendFocusMessages(v4, 0LL);
  return (struct tagWND *)HMValidateHandleNoSecure((int)v3, 1);
}
