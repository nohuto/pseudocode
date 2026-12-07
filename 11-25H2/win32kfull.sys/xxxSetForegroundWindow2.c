/*
 * XREFs of ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 * Callers:
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxTrackingActivateWindow@@YA_NPEAUtagWND@@@Z
 *     xxxSetModernAppWindow
 *     xxxSetThreadDesktop
 *     xxxSwitchDesktop
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsHostThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 *     ?SetNewForegroundQueue@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::RemoveEventMessage
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     _anonymous_namespace_::xxxUpdateTray
 *     _GetTopLevelWindow
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsWindowUnderActiveLockScreen
 *     PtiKbdFromQ
 *     SetWakeBit
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 *     xxxCancelTracking
 *     xxxSetWindowPos
 *     zzzActiveCursorTracking
 *     zzzInputFocusLostWindowEvent
 *     zzzInputFocusReceivedWindowEvent
 *     zzzLockWindowUpdate2
 */

__int64 __fastcall xxxSetForegroundWindow2(__int64 a1, PETHREAD *a2, unsigned int a3)
{
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  char v9; // bl
  char v10; // si
  __int64 UserSessionState; // rax
  char v12; // bl
  char v13; // si
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  char v18; // al
  unsigned int ThreadId; // eax
  __int64 v20; // rdx
  PETHREAD *v21; // rcx
  __int64 v22; // rax
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // al
  __int64 v25; // rax
  __int64 v26; // rdx
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  char v28; // bl
  char v29; // r14
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  ULONG_PTR v34; // r14
  struct tagTHREADINFO *v35; // rcx
  struct tagWND *v36; // rdx
  _QWORD *i; // rdx
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  char v45; // al
  __int64 v46; // rdx
  __int64 v47; // rcx
  _DWORD *v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rcx
  _DWORD *v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __m128i si128; // xmm0
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rbx
  __int64 v77; // rax
  _BOOL8 v78; // r13
  const struct tagWND *TopLevelWindow; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rax
  HANDLE v86; // rax
  _DWORD *v87; // r13
  const struct tagTHREADINFO **v88; // rcx
  __int64 v89; // rbx
  __int64 v90; // r13
  int v91; // eax
  __int64 v92; // rdx
  __int64 v93; // r12
  unsigned int v94; // r13d
  unsigned __int8 v95; // dl
  unsigned __int8 v96; // r8
  __int64 v97; // r9
  unsigned int v98; // eax
  const struct tagTHREADINFO **v99; // rcx
  char v100; // bl
  __int64 v101; // rcx
  __int64 v102; // rax
  const struct tagWND *v103; // rax
  __int64 v104; // rdx
  const struct tagWND *v105; // rbx
  int v106; // eax
  __int16 v107; // dx
  __int16 v108; // bx
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // rdx
  __int64 v112; // rdx
  __int64 v113; // [rsp+40h] [rbp-C0h]
  LARGE_INTEGER v114; // [rsp+40h] [rbp-C0h]
  char v115; // [rsp+70h] [rbp-90h]
  char v116; // [rsp+70h] [rbp-90h]
  char v117; // [rsp+71h] [rbp-8Fh]
  char v118; // [rsp+71h] [rbp-8Fh]
  struct tagWND *v121; // [rsp+88h] [rbp-78h]
  struct tagWND *v122; // [rsp+88h] [rbp-78h]
  unsigned int v123; // [rsp+88h] [rbp-78h]
  unsigned int v124; // [rsp+90h] [rbp-70h]
  ULONG_PTR v125; // [rsp+90h] [rbp-70h]
  unsigned int v126; // [rsp+98h] [rbp-68h]
  _DWORD *v127; // [rsp+98h] [rbp-68h]
  __int64 v128; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v129; // [rsp+A8h] [rbp-58h]
  ULONG_PTR v130[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v131; // [rsp+C0h] [rbp-40h]
  ULONG_PTR v132[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v133; // [rsp+D8h] [rbp-28h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v135; // [rsp+F0h] [rbp-10h]
  __int128 v136; // [rsp+F8h] [rbp-8h]
  __int64 v137; // [rsp+108h] [rbp+8h]
  __int128 v138; // [rsp+110h] [rbp+10h]
  __int64 v139; // [rsp+120h] [rbp+20h]
  __int128 v140; // [rsp+128h] [rbp+28h]
  __int64 v141; // [rsp+138h] [rbp+38h]
  __int64 v142; // [rsp+140h] [rbp+40h] BYREF
  int v143; // [rsp+148h] [rbp+48h]
  __int64 v144; // [rsp+150h] [rbp+50h] BYREF
  int v145; // [rsp+158h] [rbp+58h]

  v136 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v137 = 0LL;
  v135 = -1LL;
  v138 = 0LL;
  v139 = 0LL;
  *(_OWORD *)v132 = 0LL;
  v133 = -1LL;
  v141 = 0LL;
  v140 = 0LL;
  v131 = -1LL;
  *(_OWORD *)v130 = 0LL;
  v121 = PtiCurrent();
  v5 = 0;
  v144 = 0LL;
  v145 = 0;
  v142 = 0LL;
  v143 = 0;
  v128 = 0LL;
  SetSystemInputSource((__int64)&v128);
  if ( !a1 )
  {
    goto LABEL_20;
  }
  if ( *(_QWORD *)(a1 + 24) == *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20328)
    && *(char *)(*(_QWORD *)(a1 + 40) + 19LL) >= 0 )
  {
    if ( (unsigned int)IsWindowUnderActiveLockScreen(a1, v8) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(UserSessionState + 56744),
          4u,
          2u,
          0x5Bu,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      }
      goto LABEL_161;
    }
LABEL_20:
    if ( a2 )
    {
      Win32RawLockedW32Thread::ManualLock(BugCheckParameter2, (ULONG_PTR)a2);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v18 = 0;
    }
    v115 = v18;
    v117 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v121);
      v21 = a2;
      v126 = ThreadId;
      if ( a2 )
      {
        v124 = (unsigned int)PsGetThreadId(*a2);
      }
      else
      {
        v124 = 0;
      }
      v22 = W32GetUserSessionState(v21, v20);
      WPP_RECORDER_AND_TRACE_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        v115,
        v117,
        *(void **)(v22 + 56744),
        4u,
        2u,
        0x5Cu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        a1,
        v124,
        v126);
    }
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v24 = 0;
    }
    v116 = v24;
    LOBYTE(v23) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v118 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(v23, v6);
      LODWORD(v113) = a3;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v116,
        v118,
        *(void **)(v25 + 56744),
        4u,
        2u,
        0x5Du,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v113);
    }
    *(_QWORD *)(W32GetUserSessionState(v23, v6) + 20016) = 0LL;
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v28 = 0;
    }
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(v30 + 56744),
        4u,
        2u,
        0x5Eu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    if ( !*(_QWORD *)(W32GetUserSessionState(v27, v26) + 20080)
      || (v33 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 20080),
          (_InterlockedCompareExchange((volatile signed __int32 *)(v33 + 536), 0, 0) & 1) != 0) )
    {
      v34 = 0LL;
    }
    else
    {
      v34 = *(_QWORD *)(W32GetUserSessionState(v33, v31) + 20080);
      Win32RawLockedW32Thread::ManualLock(v132, v34);
    }
    if ( a1 )
    {
      v125 = *(_QWORD *)(a1 + 16);
      SetNewForegroundQueue(*(_QWORD *)(v125 + 472), (a3 & 0x200 | 0x100) >> 8);
      Win32RawLockedW32Thread::ManualLock(v130, v125);
      v35 = *(struct tagTHREADINFO **)(a1 + 16);
      v36 = (struct tagWND *)a1;
    }
    else
    {
      v125 = 0LL;
      ResetForegroundQueue(1LL, v31);
      v35 = 0LL;
      v36 = 0LL;
    }
    xxxSetForegroundThreadWithWindowHint(v35, v36);
    if ( (a3 & 0x20) == 0 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v40, v39) + 20064)
          || !*(_QWORD *)(W32GetUserSessionState(v38, i) + 20072) )
        {
          goto LABEL_68;
        }
        v41 = *(_QWORD *)(W32GetUserSessionState(v38, i) + 20072);
        v44 = W32GetUserSessionState(v43, v42);
        v45 = UIPrivilegeIsolation::CheckAccess(*(_QWORD *)(v44 + 20064), v41, 0LL);
      }
      else
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v40, v39) + 20064) )
        {
          v48 = *(_DWORD **)(W32GetUserSessionState(v47, v46) + 20064);
          LODWORD(v144) = *v48;
          v47 = *(_QWORD *)(W32GetUserSessionState(v48, v49) + 20064);
          HIDWORD(v144) = *(_DWORD *)(v47 + 4);
        }
        if ( *(_QWORD *)(W32GetUserSessionState(v47, v46) + 20072) )
        {
          v52 = *(_DWORD **)(W32GetUserSessionState(v51, v50) + 20072);
          LODWORD(v142) = *v52;
          HIDWORD(v142) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v52, v53) + 20072) + 4LL);
        }
        v45 = UIPrivilegeIsolation::CheckAccess((__int64)&v144, (__int64)&v142, 0LL);
      }
      if ( !v45 )
      {
        ClearKeyboardToggleStates();
        v38 = *(_QWORD **)(W32GetUserSessionState(v55, v54) + 20328);
        if ( *((_QWORD **)v121 + 62) == v38 )
        {
          v38 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v38, i) + 20328) + 176LL);
          for ( i = (_QWORD *)*v38; i != v38; i = (_QWORD *)*i )
          {
            v56 = *(i - 39);
            si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            *(__m128i *)(v56 + 312) = si128;
            *(__m128i *)(v56 + 328) = si128;
            *(_DWORD *)(v56 + 500) |= 1u;
          }
        }
      }
    }
LABEL_68:
    if ( *(_QWORD *)(W32GetUserSessionState(v38, i) + 20064) )
    {
      v60 = *(_QWORD *)(W32GetUserSessionState(v59, v58) + 20064);
      if ( v60 != *(_QWORD *)(W32GetUserSessionState(v62, v61) + 20072) )
      {
        v59 = *(_QWORD *)(W32GetUserSessionState(v59, v58) + 20064);
        if ( *(_QWORD *)(v59 + 136) )
        {
          v59 = *(unsigned int *)(W32GetUserSessionState(v59, v58) + 54360);
          if ( (v59 & 0x80u) == 0LL )
          {
            xxxApplyGlobalInputSettings();
          }
        }
      }
    }
    v63 = *(_QWORD *)(W32GetUserSessionState(v59, v58) + 20064);
    if ( v63 != *(_QWORD *)(W32GetUserSessionState(v65, v64) + 20072) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v66, v6) + 20072) )
      {
        v68 = *(_QWORD *)(W32GetUserSessionState(v68, v67) + 20072);
        if ( *(_QWORD *)(v68 + 136) )
        {
          v69 = W32GetUserSessionState(v68, v67);
          zzzInputFocusLostWindowEvent(*(struct tagWND **)(*(_QWORD *)(v69 + 20072) + 136LL), 1LL);
        }
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v68, v67) + 20064)
        && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v71, v70) + 20064) + 136LL) )
      {
        zzzInputFocusReceivedWindowEvent(1LL, v72);
      }
      v6 = (__int64)a2;
      if ( a2 )
      {
        xxxCancelTracking();
        v75 = W32GetUserSessionState(v74, v73);
        CCursorClip::ClearClip(*(_QWORD *)(v75 + 37424));
        zzzLockWindowUpdate2(0LL, 1);
        v6 = (__int64)a2;
      }
      v76 = 0LL;
      if ( v34 && (_InterlockedCompareExchange((volatile signed __int32 *)(v34 + 536), 0, 0) & 1) == 0 )
      {
        v76 = *(_QWORD *)(v34 + 472);
      }
      v77 = 0LL;
      if ( v6 )
      {
        v77 = *(_QWORD *)(v6 + 472);
      }
      v127 = 0LL;
      if ( v76 && v76 != v77 )
      {
        v129 = AllocQEntryEx(v76 + 40, 0LL, 1);
        if ( !v129 )
        {
LABEL_161:
          LOBYTE(v6) = 1;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v130, v6);
          LOBYTE(v111) = 1;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v132, v111);
          LOBYTE(v112) = 1;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(BugCheckParameter2, v112);
          return v5;
        }
        v78 = 0LL;
        if ( a1 )
        {
          TopLevelWindow = (const struct tagWND *)GetTopLevelWindow(a1);
          v122 = TopLevelWindow;
          if ( TopLevelWindow )
          {
            if ( (unsigned int)CoreWindowProp::IsComponent(TopLevelWindow, v80) )
            {
              v78 = (unsigned int)CoreWindowProp::IsHostThreadOf((const struct tagTHREADINFO *)v34, v122) != 0;
            }
          }
        }
        v81 = *(_QWORD *)(PtiKbdFromQ(v76) + 464);
        v123 = *(_DWORD *)(v81 + 268);
        if ( *(_QWORD *)(W32GetUserSessionState(v81, v82) + 20080) )
        {
          v85 = W32GetUserSessionState(v84, v83);
          v86 = PsGetThreadId(**(PETHREAD **)(v85 + 20080));
        }
        else
        {
          v86 = 0LL;
        }
        v114.QuadPart = v78;
        v87 = v129;
        StoreQMessage((ULONG64)v129, 0LL, 0, (__int64)v86, 0LL, 0, 0LL, 5u, v114, 0, (ULONG *)&v128, v123, 0LL, 0LL);
        if ( v34 )
        {
          *((_QWORD *)v87 + 13) = v34;
          SetWakeBit(v34, 8256LL);
        }
        v88 = *(const struct tagTHREADINFO ***)(v76 + 144);
        if ( v88 && IsHungWindow(v88) )
        {
          ProcessHungWindow(*(struct tagWND **)(v76 + 144));
        }
        v6 = (__int64)a2;
      }
      v89 = 0LL;
      if ( v125 && (_InterlockedCompareExchange((volatile signed __int32 *)(v125 + 536), 0, 0) & 1) == 0 )
      {
        v89 = *(_QWORD *)(v125 + 472);
      }
      v90 = 0LL;
      if ( v6 )
      {
        v90 = *(_QWORD *)(v6 + 472);
      }
      if ( v89 )
      {
        if ( v89 != v90 )
        {
          v127 = AllocQEntryEx(v89 + 40, 0LL, 1);
          if ( !v127 )
          {
            goto LABEL_161;
          }
        }
        v91 = anonymous_namespace_::RemoveEventMessage(v89, 5, -1);
        if ( v89 == v90 )
        {
          if ( a1 == *(_QWORD *)(v90 + 144) )
          {
            anonymous_namespace_::xxxSendNCActivateMessage((struct tagWND *)a1, 1LL);
            anonymous_namespace_::xxxUpdateTray((struct tagWND *)a1);
            v100 = a3;
            if ( (a3 & 4) == 0 )
            {
              xxxSetWindowPos((struct tagWND *)a1, 0, 0, 3);
            }
          }
          else
          {
            v100 = a3;
            if ( (a3 & 1) == 0 )
            {
              v107 = ~(16 * (_BYTE)a3) & 0x80 | 0x100;
              if ( (a3 & 0x100) == 0 )
              {
                v107 = ~(16 * (_BYTE)a3) & 0x80;
              }
              v108 = v107 | 2;
              if ( (a3 & 4) == 0 )
              {
                v108 = v107;
              }
              if ( v34 )
              {
                v5 = (unsigned int)PsGetThreadId(*(PETHREAD *)v34);
              }
              anonymous_namespace_::xxxLocalActivateWindow((struct tagWND *)a1, v5, v108);
              v6 = *(unsigned int *)(W32GetUserSessionState(v110, v109) + 54356);
              if ( (v6 & 1) != 0 )
              {
                zzzActiveCursorTracking(a1, v6);
              }
              v5 = 1;
              goto LABEL_161;
            }
          }
        }
        else
        {
          if ( v90 || (a3 & 2) != 0 )
          {
            v93 = 0LL;
            if ( a1 )
            {
              v93 = *(_QWORD *)a1;
            }
          }
          else
          {
            v93 = 0LL;
          }
          if ( v91 )
          {
            *(_DWORD *)(v89 + 500) |= 0x8000u;
          }
          v94 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ(v89) + 464) + 268LL);
          if ( (v95 & v96) != 0 )
          {
            v97 = 0LL;
          }
          else
          {
            if ( v34 )
            {
              v98 = (unsigned int)PsGetThreadId(*(PETHREAD *)v34);
            }
            else
            {
              v98 = 0;
            }
            v97 = v98;
          }
          StoreQMessage((ULONG64)v127, 0LL, (a3 >> 2) & 1, v97, v93, 0, 0LL, 6u, 0LL, 0, (ULONG *)&v128, v94, 0LL, 0LL);
          *((_QWORD *)v127 + 13) = v125;
          SetWakeBit(v125, 8256LL);
          v99 = *(const struct tagTHREADINFO ***)(v89 + 144);
          if ( v99 && IsHungWindow(v99) )
          {
            ProcessHungWindow(*(struct tagWND **)(v89 + 144));
          }
          v100 = a3;
        }
        if ( (v100 & 0x40) == 0 )
        {
          xxxDeliverRestoreFocusMessage((struct tagWND *)a1, v92);
        }
        v6 = (__int64)a2;
      }
      v101 = 0LL;
      if ( v34 && (_InterlockedCompareExchange((volatile signed __int32 *)(v34 + 536), 0, 0) & 1) == 0 )
      {
        v101 = *(_QWORD *)(v34 + 472);
      }
      v102 = 0LL;
      if ( v6 )
      {
        v102 = *(_QWORD *)(v6 + 472);
      }
      if ( v101 && v101 == v102 )
      {
        if ( a1 )
        {
          v103 = (const struct tagWND *)GetTopLevelWindow(a1);
          v105 = v103;
          if ( v103
            && (unsigned int)CoreWindowProp::IsComponent(v103, v104)
            && (unsigned int)CoreWindowProp::IsHostThreadOf((const struct tagTHREADINFO *)v34, v105) )
          {
            LOBYTE(v5) = 1;
          }
          v106 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
        }
        else
        {
          v106 = 0;
        }
        xxxDeactivate((ULONG_PTR)a2, v106, v5);
      }
    }
    v5 = 1;
    goto LABEL_161;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(v14 + 56744),
      4u,
      2u,
      0x5Au,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
  }
  LOBYTE(v8) = 1;
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v130, v8);
  LOBYTE(v15) = 1;
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v132, v15);
  LOBYTE(v16) = 1;
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(BugCheckParameter2, v16);
  return 0LL;
}
