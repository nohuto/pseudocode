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
  __int64 v9; // r8
  __int64 v10; // rdx
  char v11; // r14
  char v12; // bl
  __int64 UserSessionState; // rax
  __int64 v14; // rcx
  char v15; // r14
  BOOL v16; // ebx
  unsigned int WheelMessage; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // ebx
  __int128 v23; // xmm6
  unsigned int v24; // eax
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r9
  CInputDest *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  CMouseProcessor *v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rcx
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  struct tagTHREADINFO *v45; // rbx
  _OWORD *InputDestFromForegroundFocus; // rax
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  char v53; // di
  char v54; // bl
  __int64 v55; // rax
  struct tagTHREADINFO *MouseWheelForegroundThread; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // rdx
  CMouseProcessor *v62; // rcx
  __int64 v63; // rdx
  char v64; // bl
  char v65; // di
  __int64 v66; // rax
  HWND WindowHandle; // rax
  unsigned int v68; // edi
  unsigned __int16 v69; // si
  HWND v70; // rbx
  unsigned int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // rcx
  char v74; // al
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // rbx
  int v78; // eax
  __int64 v79; // rdx
  __int64 v80; // rcx
  int v81; // r12d
  __int64 v82; // r15
  char v83; // al
  __int64 v84; // rdi
  __int64 v85; // rsi
  unsigned int v86; // r14d
  __int64 v87; // rbx
  unsigned int v88; // eax
  bool v89[8]; // [rsp+58h] [rbp-B0h] BYREF
  struct tagPOINT v90; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v91; // [rsp+68h] [rbp-A0h]
  CMouseProcessor *v92[2]; // [rsp+70h] [rbp-98h] BYREF
  char v93; // [rsp+80h] [rbp-88h]
  int v94; // [rsp+84h] [rbp-84h]
  __int64 v95; // [rsp+88h] [rbp-80h] BYREF
  __int128 v96; // [rsp+90h] [rbp-78h]
  __int64 v97; // [rsp+A0h] [rbp-68h]
  _BYTE *v98; // [rsp+A8h] [rbp-60h]
  struct tagPOINT v99; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD v100[7]; // [rsp+B8h] [rbp-50h] BYREF
  _OWORD v101[7]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v102[20]; // [rsp+198h] [rbp+90h] BYREF
  int v103; // [rsp+1ACh] [rbp+A4h]
  struct tagPOINT v104; // [rsp+1B8h] [rbp+B0h] BYREF
  int v105; // [rsp+1C0h] [rbp+B8h]
  int v106; // [rsp+1C4h] [rbp+BCh]
  int v107; // [rsp+1C8h] [rbp+C0h]
  int v108; // [rsp+1CCh] [rbp+C4h]
  __int64 PublicExtraInfo; // [rsp+1D0h] [rbp+C8h]
  int v110[28]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v111; // [rsp+248h] [rbp+140h]
  _BYTE v112[128]; // [rsp+258h] [rbp+150h] BYREF

  v2 = 0;
  *(_DWORD *)&v89[4] = 0;
  v92[0] = this;
  v5 = 0;
  v92[1] = a2;
  v93 = 0;
  v94 = 0;
  v6 = *(struct tagPOINT *)(*(_QWORD *)(W32GetUserSessionState(this, a2) + 21056) + 4960LL);
  v7 = (struct tagPOINT *)*((_QWORD *)a2 + 1);
  v99 = v6;
  if ( (v7[16].x & 0x200) != 0 )
  {
    v6 = v7[7];
  }
  v90 = v6;
  v91 = (LOWORD(v6.y) << 16) | LOWORD(v6.x);
  memset(v110, 0, sizeof(v110));
  v111 = 0;
  CMouseProcessor::InformUMObservers(this, a2, &v90, &v90);
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x80u) == 0 && CBaseProcessor::IsUMSuppressed(this, v8, v9) )
  {
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 56728),
        4u,
        6u,
        0x2Du,
        (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
    }
    goto LABEL_83;
  }
  v14 = *((_QWORD *)a2 + 1);
  v105 = *((unsigned __int16 *)a2 + 16) << 16;
  v104 = v6;
  v106 = *(unsigned __int8 *)(v14 + 128) >> 7;
  v107 = *(_DWORD *)(v14 + 88);
  v108 = 0;
  PublicExtraInfo = CMouseProcessor::CMouseEvent::GetPublicExtraInfo(a2);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v102);
    v15 = 1;
    v16 = (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 1) == 0;
    WheelMessage = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
    v18 = ApiSetEditionLLMouseWheelHookWithSourceIdentity((__int64)&v104, WheelMessage, (__int64)v102, v16);
  }
  else
  {
    v21 = *((_QWORD *)a2 + 1);
    v22 = *(_DWORD *)(v21 + 128);
    v23 = *(_OWORD *)(v21 + 172);
    v24 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
    v15 = 1;
    *(_OWORD *)v102 = v23;
    v18 = ApiSetEditionLLMouseWheelHook((__int64)&v104, v24, (__int128 *)v102, (v22 & 1) == 0);
  }
  if ( v18 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v25 = 0;
    }
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 56728),
        4u,
        6u,
        0x2Eu,
        (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
    }
    goto LABEL_83;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v20, v19) + 20064) )
  {
    v29 = *(unsigned int *)(*((_QWORD *)a2 + 1) + 128LL);
    if ( (v29 & 8) == 0 )
    {
      v29 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 20784);
      if ( (*(_DWORD *)(v29 + 8) & 2) == 0 )
      {
        CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 4200, 0LL, 0LL, v30);
      }
    }
  }
  v89[0] = 0;
  *(_DWORD *)&v89[4] = 0;
  if ( *((_DWORD *)a2 + 6)
    || (v29 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 20784), (*(_DWORD *)(v29 + 8) & 2) != 0) )
  {
    *(_QWORD *)v102 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v29, v28) + 21056) + 4952LL);
    v31 = CMouseProcessor::MouseHitTest(
            (__int64)this,
            (struct CInputDest *)v112,
            &v99,
            (__int64)v102,
            a2,
            0,
            (LONG *)&v89[4]);
    CInputDest::operator=((CInputDest *)v110, v31);
    CInputDest::~CInputDest((CInputDest *)v112, v32, v33);
    v94 = v110[1];
    v93 = 1;
    v89[0] = CMouseProcessor::ShouldDeliverWheelEventToInputDest(v34, a2, (const struct CInputDest *)v110);
    if ( v89[0] )
    {
      if ( !CInputDest::DoesBelongToForeground((CInputDest *)v110, 0LL, v35) )
      {
        CMouseProcessor::Telemetry::OnBackgroundMouseInput((const struct CInputDest *)v110, v36, v37);
      }
      v39 = *((_QWORD *)a2 + 1);
      if ( (*(_DWORD *)(v39 + 128) & 8) != 0
        && (*(_DWORD *)(v39 + 124) == 1 || CMouseProcessor::CMouseEvent::CanAccess(a2, (const struct CInputDest *)v110)) )
      {
        CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 4200, (__int64)v110, 0LL, v38);
      }
      ThreadInfo = CInputDest::GetThreadInfo((CInputDest *)v110);
      v45 = ThreadInfo;
      if ( !ThreadInfo )
      {
        goto LABEL_42;
      }
      if ( !anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting((__int64)ThreadInfo, v41, v43, v44) )
      {
        goto LABEL_42;
      }
      InputDestFromForegroundFocus = QHelper::GetInputDestFromForegroundFocus(v101);
      v47 = InputDestFromForegroundFocus[1];
      v100[0] = *InputDestFromForegroundFocus;
      v48 = InputDestFromForegroundFocus[2];
      v100[1] = v47;
      v49 = InputDestFromForegroundFocus[3];
      v100[2] = v48;
      v50 = InputDestFromForegroundFocus[4];
      v100[3] = v49;
      v51 = InputDestFromForegroundFocus[5];
      v100[4] = v50;
      v52 = InputDestFromForegroundFocus[6];
      v100[5] = v51;
      v100[6] = v52;
      CInputDest::CInputDest((CInputDest *)v112, (const struct tagINPUTDEST *)v100);
      v5 = 1;
      v53 = 1;
      if ( CInputDest::operator==(v110, (__int64)v112) )
      {
LABEL_42:
        v53 = 0;
      }
      if ( (v5 & 1) != 0 )
      {
        CInputDest::~CInputDest((CInputDest *)v112, v41, v43);
      }
      if ( v53 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v15 = 0;
        }
        v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            v54,
            *(void **)(v55 + 56728),
            4u,
            6u,
            0x2Fu,
            (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
        }
        goto LABEL_83;
      }
      MouseWheelForegroundThread = CMouseProcessor::GetMouseWheelForegroundThread(v42, v41);
      if ( MouseWheelForegroundThread )
      {
        v58 = *(_QWORD *)(anonymous_namespace_::ResolveApplicationFrameChildThread((__int64)MouseWheelForegroundThread)
                        + 464);
        if ( *((_QWORD *)v45 + 58) != v58
          && !(unsigned int)APISetEditionGetMouseWheelRoutingMode(v58, v57, v59, v60)
          && CMouseProcessor::HittestWheelRoutingRequested(v62, v61) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
            || (v64 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v64 = 0;
          }
          v65 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v64 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v66 = W32GetUserSessionState(WPP_GLOBAL_Control, v63);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v64,
              v65,
              *(void **)(v66 + 56728),
              4u,
              6u,
              0x30u,
              (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
          }
          InputTraceLogging::Mouse::RerouteWheel();
          v89[0] = 0;
        }
      }
    }
  }
  WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v110);
  v68 = *((_DWORD *)a2 + 6);
  v69 = *((_WORD *)a2 + 16);
  v70 = WindowHandle;
  v71 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
  InputTraceLogging::Mouse::ProcessWheel(
    *(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL),
    (const struct tagPOINT *)(*((_QWORD *)a2 + 1) + 56LL),
    v71,
    v69,
    v68,
    v70,
    v89[0]);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v102);
    if ( !v102[12] )
    {
      v73 = 2LL;
      if ( (unsigned int)(*(_DWORD *)&v102[16] - 1) <= 2 )
      {
        v2 = 2;
      }
    }
  }
  else
  {
    v74 = CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2);
    v73 = 2LL;
    if ( v74 )
    {
      v2 = 2;
    }
  }
  if ( v89[0] )
  {
    if ( !anonymous_namespace_::InMouseRawInputMode((CInputDest *)v110, 1LL, 1LL) )
    {
      *(_QWORD *)&v102[12] = 0LL;
      v103 = 0;
      v77 = (unsigned __int64)*((unsigned __int16 *)a2 + 16) << 16;
      *(_QWORD *)v102 = v91;
      *(_DWORD *)&v102[8] = v2;
      v78 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
      if ( (unsigned int)CMouseProcessor::ForwardInputToISM(
                           (__int64)this,
                           (__int64)v110,
                           a2,
                           (struct CMouseProcessor::InputDeliveryContext *)v102,
                           (__int64 *)&v90,
                           *(int *)&v89[4],
                           v78,
                           v77) == 1 )
      {
        CMouseProcessor::DeliverMouseWheelToInputDest(
          this,
          a2,
          (const struct CInputDest *)v110,
          (const struct CMouseProcessor::InputDeliveryContext *)v102);
      }
    }
  }
  else
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v73, v72) + 20064)
      || anonymous_namespace_::InMouseRawInputMode(0LL, 1LL, 1LL) )
    {
      W32GetUserSessionState(v80, v79);
LABEL_83:
      InputTraceLogging::Mouse::DropWheel(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL));
      goto LABEL_84;
    }
    v81 = v2 | 0x20;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v102);
      v82 = *((_QWORD *)a2 + 1);
      v95 = v82;
      v96 = 0LL;
      v97 = *(_QWORD *)(v82 + 112);
      v98 = v102;
    }
    else
    {
      v82 = *((_QWORD *)a2 + 1);
      *(_QWORD *)v102 = *(_QWORD *)(v82 + 172);
      *(_DWORD *)&v102[8] = *(_DWORD *)(v82 + 180);
      v95 = v82;
      v83 = CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2);
      *((_QWORD *)&v96 + 1) = 0LL;
      *(_QWORD *)&v96 = (unsigned __int64)v102 & -(__int64)(v83 != 0);
      v97 = *(_QWORD *)(v82 + 112);
      v98 = 0LL;
    }
    v84 = *(_QWORD *)(v82 + 40);
    v85 = *(_QWORD *)(v82 + 96);
    v86 = *(_DWORD *)(v82 + 88);
    v87 = *((unsigned __int16 *)a2 + 16) << 16;
    v88 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
    ApiSetEditionPostMouseWheelToForeground(v88, v87, v91, v86, v85, v84, v81, (__int64 *)(v82 + 120), (__int64)&v95);
  }
LABEL_84:
  CInputDest::~CInputDest((CInputDest *)v110, v75, v76);
  CMouseProcessor::EndStreamToken::~EndStreamToken(v92);
}
