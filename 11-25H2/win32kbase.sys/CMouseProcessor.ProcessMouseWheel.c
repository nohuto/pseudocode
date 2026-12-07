/*
 * XREFs of ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callers:
 *     ?ComputeAndDeliverMouseWheel@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??1EndStreamToken@CMouseProcessor@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?CanAccess@CMouseEvent@CMouseProcessor@@QEBA_NAEBVCInputDest@@@Z
 *     ?DeliverMouseWheelToInputDest@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?DropWheel@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 *     ?GetInputDestFromForegroundFocus@QHelper@@YA?AUtagINPUTDEST@@XZ
 *     ?GetMouseWheelForegroundThread@CMouseProcessor@@CAPEAUtagTHREADINFO@@XZ
 *     ?GetPublicExtraInfo@CMouseEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetWheelMessage@CWheelEvent@CMouseProcessor@@QEBAKXZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?HittestWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 *     ?IsUMSuppressed@CBaseProcessor@@QEBA_NXZ
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 *     ?OnBackgroundMouseInput@Telemetry@CMouseProcessor@@SAXAEBVCInputDest@@@Z
 *     ?PostRawMouse@CMouseRawInput@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@W4RawInputPrerequisite@@@Z
 *     ?ProcessWheel@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@IFKPEAUHWND__@@_N@Z
 *     ?RerouteWheel@Mouse@InputTraceLogging@@SAX_K@Z
 *     ?ShouldDeliverWheelEventToInputDest@CMouseProcessor@@AEBA_NAEBVCWheelEvent@1@AEBVCInputDest@@@Z
 *     ?UsingInjectorUIPI@CMouseEvent@CMouseProcessor@@QEBA_NXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting
 *     _anonymous_namespace_::InMouseRawInputMode
 *     _anonymous_namespace_::ResolveApplicationFrameChildThread
 *     APISetEditionGetMouseWheelRoutingMode
 *     ApiSetEditionLLMouseWheelHook
 *     ApiSetEditionLLMouseWheelHookWithSourceIdentity
 *     ApiSetEditionPostMouseWheelToForeground
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::ProcessMouseWheel(
        CMouseProcessor *this,
        const struct CMouseProcessor::CWheelEvent *a2)
{
  int v2; // r12d
  char v5; // si
  struct tagPOINT v6; // rbx
  struct tagPOINT *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  char v10; // r14
  char v11; // bl
  __int64 UserSessionState; // rax
  __int64 v13; // rcx
  char v14; // r14
  BOOL v15; // ebx
  unsigned int WheelMessage; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // ebx
  __int128 v22; // xmm6
  unsigned int v23; // eax
  char v24; // bl
  char v25; // di
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r9
  CInputDest *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  CMouseProcessor *v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rcx
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  struct tagTHREADINFO *v44; // rbx
  _OWORD *InputDestFromForegroundFocus; // rax
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  char v52; // di
  char v53; // bl
  __int64 v54; // rax
  struct tagTHREADINFO *MouseWheelForegroundThread; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rdx
  CMouseProcessor *v61; // rcx
  __int64 v62; // rdx
  char v63; // bl
  char v64; // di
  __int64 v65; // rax
  HWND WindowHandle; // rax
  unsigned int v67; // edi
  unsigned __int16 v68; // si
  HWND v69; // rbx
  unsigned int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // rcx
  char v73; // al
  __int64 v74; // rdx
  __int64 v75; // r8
  __int64 v76; // rbx
  int v77; // eax
  __int64 v78; // rdx
  __int64 v79; // rcx
  int v80; // r12d
  __int64 v81; // r15
  char v82; // al
  __int64 v83; // rdi
  __int64 v84; // rsi
  unsigned int v85; // r14d
  __int64 v86; // rbx
  unsigned int v87; // eax
  bool v88[8]; // [rsp+58h] [rbp-B0h] BYREF
  struct tagPOINT v89; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v90; // [rsp+68h] [rbp-A0h]
  CMouseProcessor *v91[2]; // [rsp+70h] [rbp-98h] BYREF
  char v92; // [rsp+80h] [rbp-88h]
  int v93; // [rsp+84h] [rbp-84h]
  __int64 v94; // [rsp+88h] [rbp-80h] BYREF
  __int128 v95; // [rsp+90h] [rbp-78h]
  __int64 v96; // [rsp+A0h] [rbp-68h]
  _BYTE *v97; // [rsp+A8h] [rbp-60h]
  struct tagPOINT v98; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD v99[7]; // [rsp+B8h] [rbp-50h] BYREF
  _OWORD v100[7]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v101[20]; // [rsp+198h] [rbp+90h] BYREF
  int v102; // [rsp+1ACh] [rbp+A4h]
  struct tagPOINT v103; // [rsp+1B8h] [rbp+B0h] BYREF
  int v104; // [rsp+1C0h] [rbp+B8h]
  int v105; // [rsp+1C4h] [rbp+BCh]
  int v106; // [rsp+1C8h] [rbp+C0h]
  int v107; // [rsp+1CCh] [rbp+C4h]
  __int64 PublicExtraInfo; // [rsp+1D0h] [rbp+C8h]
  int v109[28]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v110; // [rsp+248h] [rbp+140h]
  _BYTE v111[128]; // [rsp+258h] [rbp+150h] BYREF

  v2 = 0;
  *(_DWORD *)&v88[4] = 0;
  v91[0] = this;
  v5 = 0;
  v91[1] = a2;
  v92 = 0;
  v93 = 0;
  v6 = *(struct tagPOINT *)(*(_QWORD *)(W32GetUserSessionState(this, a2) + 21056) + 4960LL);
  v7 = (struct tagPOINT *)*((_QWORD *)a2 + 1);
  v98 = v6;
  if ( (v7[16].x & 0x200) != 0 )
  {
    v6 = v7[7];
  }
  v89 = v6;
  v90 = (LOWORD(v6.y) << 16) | LOWORD(v6.x);
  memset(v109, 0, sizeof(v109));
  v110 = 0;
  CMouseProcessor::InformUMObservers(this, a2, &v89, &v89);
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x80u) == 0 && CBaseProcessor::IsUMSuppressed(this, v8) )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 56728),
        4u,
        6u,
        0x2Fu,
        (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
    }
    goto LABEL_83;
  }
  v13 = *((_QWORD *)a2 + 1);
  v104 = *((unsigned __int16 *)a2 + 16) << 16;
  v103 = v6;
  v105 = *(unsigned __int8 *)(v13 + 128) >> 7;
  v106 = *(_DWORD *)(v13 + 88);
  v107 = 0;
  PublicExtraInfo = CMouseProcessor::CMouseEvent::GetPublicExtraInfo(a2);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v101);
    v14 = 1;
    v15 = (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 1) == 0;
    WheelMessage = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
    v17 = ApiSetEditionLLMouseWheelHookWithSourceIdentity((__int64)&v103, WheelMessage, (__int64)v101, v15);
  }
  else
  {
    v20 = *((_QWORD *)a2 + 1);
    v21 = *(_DWORD *)(v20 + 128);
    v22 = *(_OWORD *)(v20 + 172);
    v23 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
    v14 = 1;
    *(_OWORD *)v101 = v22;
    v17 = ApiSetEditionLLMouseWheelHook((__int64)&v103, v23, (__int128 *)v101, (v21 & 1) == 0);
  }
  if ( v17 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v24 = 0;
    }
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 56728),
        4u,
        6u,
        0x30u,
        (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
    }
    goto LABEL_83;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20064) )
  {
    v28 = *(unsigned int *)(*((_QWORD *)a2 + 1) + 128LL);
    if ( (v28 & 8) == 0 )
    {
      v28 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 20784);
      if ( (*(_DWORD *)(v28 + 8) & 2) == 0 )
      {
        CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 4208, 0LL, 0LL, v29);
      }
    }
  }
  v88[0] = 0;
  *(_DWORD *)&v88[4] = 0;
  if ( *((_DWORD *)a2 + 6)
    || (v28 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 20784), (*(_DWORD *)(v28 + 8) & 2) != 0) )
  {
    *(_QWORD *)v101 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v28, v27) + 21056) + 4952LL);
    v30 = CMouseProcessor::MouseHitTest(
            (__int64)this,
            (struct CInputDest *)v111,
            &v98,
            (__int64)v101,
            a2,
            0,
            (LONG *)&v88[4]);
    CInputDest::operator=((CInputDest *)v109, v30);
    CInputDest::~CInputDest((CInputDest *)v111, v31, v32);
    v93 = v109[1];
    v92 = 1;
    v88[0] = CMouseProcessor::ShouldDeliverWheelEventToInputDest(v33, a2, (const struct CInputDest *)v109);
    if ( v88[0] )
    {
      if ( !CInputDest::DoesBelongToForeground((CInputDest *)v109, 0LL, v34) )
      {
        CMouseProcessor::Telemetry::OnBackgroundMouseInput((const struct CInputDest *)v109, v35, v36);
      }
      v38 = *((_QWORD *)a2 + 1);
      if ( (*(_DWORD *)(v38 + 128) & 8) != 0
        && (*(_DWORD *)(v38 + 124) == 1 || CMouseProcessor::CMouseEvent::CanAccess(a2, (const struct CInputDest *)v109)) )
      {
        CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 4208, (__int64)v109, 0LL, v37);
      }
      ThreadInfo = CInputDest::GetThreadInfo((CInputDest *)v109);
      v44 = ThreadInfo;
      if ( !ThreadInfo )
      {
        goto LABEL_42;
      }
      if ( !anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting((__int64)ThreadInfo, v40, v42, v43) )
      {
        goto LABEL_42;
      }
      InputDestFromForegroundFocus = QHelper::GetInputDestFromForegroundFocus(v100);
      v46 = InputDestFromForegroundFocus[1];
      v99[0] = *InputDestFromForegroundFocus;
      v47 = InputDestFromForegroundFocus[2];
      v99[1] = v46;
      v48 = InputDestFromForegroundFocus[3];
      v99[2] = v47;
      v49 = InputDestFromForegroundFocus[4];
      v99[3] = v48;
      v50 = InputDestFromForegroundFocus[5];
      v99[4] = v49;
      v51 = InputDestFromForegroundFocus[6];
      v99[5] = v50;
      v99[6] = v51;
      CInputDest::CInputDest((CInputDest *)v111, (const struct tagINPUTDEST *)v99);
      v5 = 1;
      v52 = 1;
      if ( CInputDest::operator==(v109, (__int64)v111) )
      {
LABEL_42:
        v52 = 0;
      }
      if ( (v5 & 1) != 0 )
      {
        CInputDest::~CInputDest((CInputDest *)v111, v40, v42);
      }
      if ( v52 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v14 = 0;
        }
        v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v14,
            v53,
            *(void **)(v54 + 56728),
            4u,
            6u,
            0x31u,
            (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
        }
        goto LABEL_83;
      }
      MouseWheelForegroundThread = CMouseProcessor::GetMouseWheelForegroundThread(v41, v40);
      if ( MouseWheelForegroundThread )
      {
        v57 = *(_QWORD *)(anonymous_namespace_::ResolveApplicationFrameChildThread((__int64)MouseWheelForegroundThread)
                        + 464);
        if ( *((_QWORD *)v44 + 58) != v57
          && !(unsigned int)APISetEditionGetMouseWheelRoutingMode(v57, v56, v58, v59)
          && CMouseProcessor::HittestWheelRoutingRequested(v61, v60) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
            || (v63 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v63 = 0;
          }
          v64 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v63 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v65 = W32GetUserSessionState(WPP_GLOBAL_Control, v62);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v63,
              v64,
              *(void **)(v65 + 56728),
              4u,
              6u,
              0x32u,
              (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
          }
          InputTraceLogging::Mouse::RerouteWheel();
          v88[0] = 0;
        }
      }
    }
  }
  WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v109);
  v67 = *((_DWORD *)a2 + 6);
  v68 = *((_WORD *)a2 + 16);
  v69 = WindowHandle;
  v70 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
  InputTraceLogging::Mouse::ProcessWheel(
    *(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL),
    (const struct tagPOINT *)(*((_QWORD *)a2 + 1) + 56LL),
    v70,
    v68,
    v67,
    v69,
    v88[0]);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v101);
    if ( !v101[12] )
    {
      v72 = 2LL;
      if ( (unsigned int)(*(_DWORD *)&v101[16] - 1) <= 2 )
      {
        v2 = 2;
      }
    }
  }
  else
  {
    v73 = CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2);
    v72 = 2LL;
    if ( v73 )
    {
      v2 = 2;
    }
  }
  if ( v88[0] )
  {
    if ( !anonymous_namespace_::InMouseRawInputMode((CInputDest *)v109, 1LL, 1LL) )
    {
      *(_QWORD *)&v101[12] = 0LL;
      v102 = 0;
      v76 = (unsigned __int64)*((unsigned __int16 *)a2 + 16) << 16;
      *(_QWORD *)v101 = v90;
      *(_DWORD *)&v101[8] = v2;
      v77 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
      if ( (unsigned int)CMouseProcessor::ForwardInputToISM(
                           (__int64)this,
                           (__int64)v109,
                           a2,
                           (struct CMouseProcessor::InputDeliveryContext *)v101,
                           (__int64 *)&v89,
                           *(int *)&v88[4],
                           v77,
                           v76) == 1 )
      {
        CMouseProcessor::DeliverMouseWheelToInputDest(
          this,
          a2,
          (const struct CInputDest *)v109,
          (const struct CMouseProcessor::InputDeliveryContext *)v101);
      }
    }
  }
  else
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v72, v71) + 20064)
      || anonymous_namespace_::InMouseRawInputMode(0LL, 1LL, 1LL) )
    {
      W32GetUserSessionState(v79, v78);
LABEL_83:
      InputTraceLogging::Mouse::DropWheel(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL));
      goto LABEL_84;
    }
    v80 = v2 | 0x20;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v101);
      v81 = *((_QWORD *)a2 + 1);
      v94 = v81;
      v95 = 0LL;
      v96 = *(_QWORD *)(v81 + 112);
      v97 = v101;
    }
    else
    {
      v81 = *((_QWORD *)a2 + 1);
      *(_QWORD *)v101 = *(_QWORD *)(v81 + 172);
      *(_DWORD *)&v101[8] = *(_DWORD *)(v81 + 180);
      v94 = v81;
      v82 = CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2);
      *((_QWORD *)&v95 + 1) = 0LL;
      *(_QWORD *)&v95 = (unsigned __int64)v101 & -(__int64)(v82 != 0);
      v96 = *(_QWORD *)(v81 + 112);
      v97 = 0LL;
    }
    v83 = *(_QWORD *)(v81 + 40);
    v84 = *(_QWORD *)(v81 + 96);
    v85 = *(_DWORD *)(v81 + 88);
    v86 = *((unsigned __int16 *)a2 + 16) << 16;
    v87 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
    ApiSetEditionPostMouseWheelToForeground(v87, v86, v90, v85, v84, v83, v80, (__int64 *)(v81 + 120), (__int64)&v94);
  }
LABEL_84:
  CInputDest::~CInputDest((CInputDest *)v109, v74, v75);
  CMouseProcessor::EndStreamToken::~EndStreamToken(v91);
}
