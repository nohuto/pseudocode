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
  __int64 v6; // rcx
  __int64 v7; // rdx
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
  PETHREAD *v20; // rcx
  __int64 v21; // rax
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  char v23; // al
  __int64 v24; // rax
  WPP_TRACE_CONTROL_BLOCK *v25; // rcx
  char v26; // bl
  char v27; // r14
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  ULONG_PTR v31; // r14
  struct tagTHREADINFO *v32; // rcx
  struct tagWND *v33; // rdx
  _QWORD **v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rax
  char v39; // al
  __int64 v40; // rcx
  _DWORD *v41; // rcx
  __int64 v42; // rcx
  _DWORD *v43; // rcx
  __int64 v44; // rcx
  _QWORD *i; // rdx
  __int64 v46; // rax
  __m128i si128; // xmm0
  __int64 v48; // rcx
  __int64 v49; // rbx
  __int64 v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rbx
  __int64 v60; // rax
  _BOOL8 v61; // r13
  const struct tagWND *TopLevelWindow; // rax
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rax
  HANDLE v66; // rax
  _DWORD *v67; // r13
  const struct tagTHREADINFO **v68; // rcx
  __int64 v69; // rbx
  __int64 v70; // r13
  int v71; // eax
  __int64 v72; // r12
  unsigned int v73; // r13d
  unsigned __int8 v74; // dl
  unsigned __int8 v75; // r8
  __int64 v76; // r9
  unsigned int v77; // eax
  const struct tagTHREADINFO **v78; // rcx
  char v79; // bl
  __int64 v80; // rcx
  __int64 v81; // rax
  const struct tagWND *v82; // rax
  const struct tagWND *v83; // rbx
  unsigned int v84; // eax
  __int16 v85; // dx
  __int16 v86; // bx
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rdx
  __int64 v90; // [rsp+40h] [rbp-C0h]
  LARGE_INTEGER v91; // [rsp+40h] [rbp-C0h]
  char v92; // [rsp+70h] [rbp-90h]
  char v93; // [rsp+70h] [rbp-90h]
  char v94; // [rsp+71h] [rbp-8Fh]
  char v95; // [rsp+71h] [rbp-8Fh]
  struct tagWND *v98; // [rsp+88h] [rbp-78h]
  struct tagWND *v99; // [rsp+88h] [rbp-78h]
  unsigned int v100; // [rsp+88h] [rbp-78h]
  unsigned int v101; // [rsp+90h] [rbp-70h]
  ULONG_PTR v102; // [rsp+90h] [rbp-70h]
  unsigned int v103; // [rsp+98h] [rbp-68h]
  _DWORD *v104; // [rsp+98h] [rbp-68h]
  __int64 v105; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v106; // [rsp+A8h] [rbp-58h]
  ULONG_PTR v107[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v108; // [rsp+C0h] [rbp-40h]
  ULONG_PTR v109[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v110; // [rsp+D8h] [rbp-28h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v112; // [rsp+F0h] [rbp-10h]
  __int128 v113; // [rsp+F8h] [rbp-8h]
  __int64 v114; // [rsp+108h] [rbp+8h]
  __int128 v115; // [rsp+110h] [rbp+10h]
  __int64 v116; // [rsp+120h] [rbp+20h]
  __int128 v117; // [rsp+128h] [rbp+28h]
  __int64 v118; // [rsp+138h] [rbp+38h]
  __int64 v119; // [rsp+140h] [rbp+40h] BYREF
  int v120; // [rsp+148h] [rbp+48h]
  __int64 v121; // [rsp+150h] [rbp+50h] BYREF
  int v122; // [rsp+158h] [rbp+58h]

  v113 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v114 = 0LL;
  v112 = -1LL;
  v115 = 0LL;
  v116 = 0LL;
  *(_OWORD *)v109 = 0LL;
  v110 = -1LL;
  v118 = 0LL;
  v117 = 0LL;
  v108 = -1LL;
  *(_OWORD *)v107 = 0LL;
  v98 = PtiCurrent(-1LL, (__int64)a2);
  v5 = 0;
  v121 = 0LL;
  v122 = 0;
  v119 = 0LL;
  v120 = 0;
  v105 = 0LL;
  SetSystemInputSource((__int64)&v105);
  if ( !a1 )
  {
    goto LABEL_20;
  }
  if ( *(_QWORD *)(a1 + 24) == *(_QWORD *)(W32GetUserSessionState(v6) + 20328)
    && *(char *)(*(_QWORD *)(a1 + 40) + 19LL) >= 0 )
  {
    if ( (unsigned int)IsWindowUnderActiveLockScreen(a1) )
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
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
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
    v92 = v18;
    v94 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v98);
      v20 = a2;
      v103 = ThreadId;
      if ( a2 )
      {
        v101 = (unsigned int)PsGetThreadId(*a2);
      }
      else
      {
        v101 = 0;
      }
      v21 = W32GetUserSessionState(v20);
      WPP_RECORDER_AND_TRACE_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        v92,
        v94,
        *(void **)(v21 + 56744),
        4u,
        2u,
        0x5Cu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        a1,
        v101,
        v103);
    }
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v23 = 0;
    }
    v93 = v23;
    LOBYTE(v22) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v95 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(v22);
      LODWORD(v90) = a3;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v93,
        v95,
        *(void **)(v24 + 56744),
        4u,
        2u,
        0x5Du,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v90);
    }
    *(_QWORD *)(W32GetUserSessionState(v22) + 20016) = 0LL;
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v26 = 0;
    }
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v28 + 56744),
        4u,
        2u,
        0x5Eu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    if ( !*(_QWORD *)(W32GetUserSessionState(v25) + 20080)
      || (v30 = *(_QWORD *)(W32GetUserSessionState(v29) + 20080),
          (_InterlockedCompareExchange((volatile signed __int32 *)(v30 + 536), 0, 0) & 1) != 0) )
    {
      v31 = 0LL;
    }
    else
    {
      v31 = *(_QWORD *)(W32GetUserSessionState(v30) + 20080);
      Win32RawLockedW32Thread::ManualLock(v109, v31);
    }
    if ( a1 )
    {
      v102 = *(_QWORD *)(a1 + 16);
      SetNewForegroundQueue(*(_QWORD *)(v102 + 472), (unsigned __int16)(a3 & 0x200 | 0x100) >> 8);
      Win32RawLockedW32Thread::ManualLock(v107, v102);
      v32 = *(struct tagTHREADINFO **)(a1 + 16);
      v33 = (struct tagWND *)a1;
    }
    else
    {
      v102 = 0LL;
      ResetForegroundQueue(1LL);
      v32 = 0LL;
      v33 = 0LL;
    }
    xxxSetForegroundThreadWithWindowHint(v32, v33);
    if ( (a3 & 0x20) == 0 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v35) + 20064) || !*(_QWORD *)(W32GetUserSessionState(v34) + 20072) )
        {
          goto LABEL_68;
        }
        v36 = *(_QWORD *)(W32GetUserSessionState(v34) + 20072);
        v38 = W32GetUserSessionState(v37);
        v39 = UIPrivilegeIsolation::CheckAccess(*(_QWORD *)(v38 + 20064), v36, 0LL);
      }
      else
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v35) + 20064) )
        {
          v41 = *(_DWORD **)(W32GetUserSessionState(v40) + 20064);
          LODWORD(v121) = *v41;
          v40 = *(_QWORD *)(W32GetUserSessionState(v41) + 20064);
          HIDWORD(v121) = *(_DWORD *)(v40 + 4);
        }
        if ( *(_QWORD *)(W32GetUserSessionState(v40) + 20072) )
        {
          v43 = *(_DWORD **)(W32GetUserSessionState(v42) + 20072);
          LODWORD(v119) = *v43;
          HIDWORD(v119) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v43) + 20072) + 4LL);
        }
        v39 = UIPrivilegeIsolation::CheckAccess((__int64)&v121, (__int64)&v119, 0LL);
      }
      if ( !v39 )
      {
        ClearKeyboardToggleStates();
        v34 = *(_QWORD ***)(W32GetUserSessionState(v44) + 20328);
        if ( *((_QWORD ***)v98 + 62) == v34 )
        {
          v34 = (_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v34) + 20328) + 176LL);
          for ( i = *v34; i != v34; i = (_QWORD *)*i )
          {
            v46 = *(i - 39);
            si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            *(__m128i *)(v46 + 312) = si128;
            *(__m128i *)(v46 + 328) = si128;
            *(_DWORD *)(v46 + 500) |= 1u;
          }
        }
      }
    }
LABEL_68:
    if ( *(_QWORD *)(W32GetUserSessionState(v34) + 20064) )
    {
      v49 = *(_QWORD *)(W32GetUserSessionState(v48) + 20064);
      if ( v49 != *(_QWORD *)(W32GetUserSessionState(v50) + 20072) )
      {
        v48 = *(_QWORD *)(W32GetUserSessionState(v48) + 20064);
        if ( *(_QWORD *)(v48 + 136) )
        {
          v48 = *(unsigned int *)(W32GetUserSessionState(v48) + 54360);
          if ( (v48 & 0x80u) == 0LL )
          {
            xxxApplyGlobalInputSettings();
          }
        }
      }
    }
    v51 = *(_QWORD *)(W32GetUserSessionState(v48) + 20064);
    if ( v51 != *(_QWORD *)(W32GetUserSessionState(v52) + 20072) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v53) + 20072) )
      {
        v54 = *(_QWORD *)(W32GetUserSessionState(v54) + 20072);
        if ( *(_QWORD *)(v54 + 136) )
        {
          v55 = W32GetUserSessionState(v54);
          zzzInputFocusLostWindowEvent(*(struct tagWND **)(*(_QWORD *)(v55 + 20072) + 136LL), 1);
        }
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v54) + 20064)
        && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v56) + 20064) + 136LL) )
      {
        zzzInputFocusReceivedWindowEvent(1LL);
      }
      v8 = (__int64)a2;
      if ( a2 )
      {
        xxxCancelTracking();
        v58 = W32GetUserSessionState(v57);
        CCursorClip::ClearClip(*(_QWORD *)(v58 + 37424));
        zzzLockWindowUpdate2(0LL, 1LL);
        v8 = (__int64)a2;
      }
      v59 = 0LL;
      if ( v31 && (_InterlockedCompareExchange((volatile signed __int32 *)(v31 + 536), 0, 0) & 1) == 0 )
      {
        v59 = *(_QWORD *)(v31 + 472);
      }
      v60 = 0LL;
      if ( v8 )
      {
        v60 = *(_QWORD *)(v8 + 472);
      }
      v104 = 0LL;
      if ( v59 && v59 != v60 )
      {
        v106 = AllocQEntryEx(v59 + 40, 0LL, 1);
        if ( !v106 )
        {
LABEL_161:
          LOBYTE(v8) = 1;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v107, v8);
          LOBYTE(v88) = 1;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v109, v88);
          LOBYTE(v89) = 1;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(BugCheckParameter2, v89);
          return v5;
        }
        v61 = 0LL;
        if ( a1 )
        {
          TopLevelWindow = (const struct tagWND *)GetTopLevelWindow(a1);
          v99 = TopLevelWindow;
          if ( TopLevelWindow )
          {
            if ( (unsigned int)CoreWindowProp::IsComponent(TopLevelWindow) )
            {
              v61 = (unsigned int)CoreWindowProp::IsHostThreadOf((const struct tagTHREADINFO *)v31, v99) != 0;
            }
          }
        }
        v63 = *(_QWORD *)(PtiKbdFromQ(v59) + 464);
        v100 = *(_DWORD *)(v63 + 268);
        if ( *(_QWORD *)(W32GetUserSessionState(v63) + 20080) )
        {
          v65 = W32GetUserSessionState(v64);
          v66 = PsGetThreadId(**(PETHREAD **)(v65 + 20080));
        }
        else
        {
          v66 = 0LL;
        }
        v91.QuadPart = v61;
        v67 = v106;
        StoreQMessage((ULONG64)v106, 0LL, 0, (__int64)v66, 0LL, 0, 0LL, 5u, v91, 0, (ULONG *)&v105, v100, 0LL, 0LL);
        if ( v31 )
        {
          *((_QWORD *)v67 + 13) = v31;
          SetWakeBit(v31, 0x2040u);
        }
        v68 = *(const struct tagTHREADINFO ***)(v59 + 144);
        if ( v68 && IsHungWindow(v68) )
        {
          ProcessHungWindow(*(struct tagWND **)(v59 + 144));
        }
        v8 = (__int64)a2;
      }
      v69 = 0LL;
      if ( v102 && (_InterlockedCompareExchange((volatile signed __int32 *)(v102 + 536), 0, 0) & 1) == 0 )
      {
        v69 = *(_QWORD *)(v102 + 472);
      }
      v70 = 0LL;
      if ( v8 )
      {
        v70 = *(_QWORD *)(v8 + 472);
      }
      if ( v69 )
      {
        if ( v69 != v70 )
        {
          v104 = AllocQEntryEx(v69 + 40, 0LL, 1);
          if ( !v104 )
          {
            goto LABEL_161;
          }
        }
        v71 = anonymous_namespace_::RemoveEventMessage(v69, 5, -1);
        if ( v69 == v70 )
        {
          if ( a1 == *(_QWORD *)(v70 + 144) )
          {
            anonymous_namespace_::xxxSendNCActivateMessage((struct tagWND *)a1, 1LL);
            anonymous_namespace_::xxxUpdateTray((struct tagWND *)a1);
            v79 = a3;
            if ( (a3 & 4) == 0 )
            {
              xxxSetWindowPos((struct tagWND *)a1, 0, 0, 3);
            }
          }
          else
          {
            v79 = a3;
            if ( (a3 & 1) == 0 )
            {
              v85 = ~(16 * (_BYTE)a3) & 0x80 | 0x100;
              if ( (a3 & 0x100) == 0 )
              {
                v85 = ~(16 * (_BYTE)a3) & 0x80;
              }
              v86 = v85 | 2;
              if ( (a3 & 4) == 0 )
              {
                v86 = v85;
              }
              if ( v31 )
              {
                v5 = (unsigned int)PsGetThreadId(*(PETHREAD *)v31);
              }
              anonymous_namespace_::xxxLocalActivateWindow((struct tagWND *)a1, v5, v86);
              v8 = *(unsigned int *)(W32GetUserSessionState(v87) + 54356);
              if ( (v8 & 1) != 0 )
              {
                zzzActiveCursorTracking(a1);
              }
              v5 = 1;
              goto LABEL_161;
            }
          }
        }
        else
        {
          if ( v70 || (a3 & 2) != 0 )
          {
            v72 = 0LL;
            if ( a1 )
            {
              v72 = *(_QWORD *)a1;
            }
          }
          else
          {
            v72 = 0LL;
          }
          if ( v71 )
          {
            *(_DWORD *)(v69 + 500) |= 0x8000u;
          }
          v73 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ(v69) + 464) + 268LL);
          if ( (v74 & v75) != 0 )
          {
            v76 = 0LL;
          }
          else
          {
            if ( v31 )
            {
              v77 = (unsigned int)PsGetThreadId(*(PETHREAD *)v31);
            }
            else
            {
              v77 = 0;
            }
            v76 = v77;
          }
          StoreQMessage((ULONG64)v104, 0LL, (a3 >> 2) & 1, v76, v72, 0, 0LL, 6u, 0LL, 0, (ULONG *)&v105, v73, 0LL, 0LL);
          *((_QWORD *)v104 + 13) = v102;
          SetWakeBit(v102, 0x2040u);
          v78 = *(const struct tagTHREADINFO ***)(v69 + 144);
          if ( v78 && IsHungWindow(v78) )
          {
            ProcessHungWindow(*(struct tagWND **)(v69 + 144));
          }
          v79 = a3;
        }
        if ( (v79 & 0x40) == 0 )
        {
          xxxDeliverRestoreFocusMessage((struct tagWND *)a1);
        }
        v8 = (__int64)a2;
      }
      v80 = 0LL;
      if ( v31 && (_InterlockedCompareExchange((volatile signed __int32 *)(v31 + 536), 0, 0) & 1) == 0 )
      {
        v80 = *(_QWORD *)(v31 + 472);
      }
      v81 = 0LL;
      if ( v8 )
      {
        v81 = *(_QWORD *)(v8 + 472);
      }
      if ( v80 && v80 == v81 )
      {
        if ( a1 )
        {
          v82 = (const struct tagWND *)GetTopLevelWindow(a1);
          v83 = v82;
          if ( v82
            && (unsigned int)CoreWindowProp::IsComponent(v82)
            && (unsigned int)CoreWindowProp::IsHostThreadOf((const struct tagTHREADINFO *)v31, v83) )
          {
            LOBYTE(v5) = 1;
          }
          v84 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
        }
        else
        {
          v84 = 0;
        }
        xxxDeactivate((__int64)a2, v84, v5);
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
    v14 = W32GetUserSessionState(WPP_GLOBAL_Control);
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
  LOBYTE(v7) = 1;
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v107, v7);
  LOBYTE(v15) = 1;
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v109, v15);
  LOBYTE(v16) = 1;
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(BugCheckParameter2, v16);
  return 0LL;
}
