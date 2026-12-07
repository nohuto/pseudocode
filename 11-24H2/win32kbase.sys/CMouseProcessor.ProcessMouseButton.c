/*
 * XREFs of ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callers:
 *     ?ComputeAndDeliverMouseButtons@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ??1EndStreamToken@CMouseProcessor@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CanAccess@CMouseEvent@CMouseProcessor@@QEBA_NAEBVCInputDest@@@Z
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?DropButton@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 *     ?GetButtonMessage@CButtonEvent@CMouseProcessor@@QEBAIXZ
 *     ?GetHardwareButton@CButtonEvent@CMouseProcessor@@QEBA?AW4ButtonNumber@@XZ
 *     ?GetMessageWParamInfo@CButtonEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetPublicExtraInfo@CMouseEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetVKey@CButtonEvent@CMouseProcessor@@QEBAEXZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?HandleCapture_BreakHasMouseOwner@CMouseProcessor@@AEAA?AVCInputDest@@AEBV2@AEBVCButtonEvent@1@@Z
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 *     ?HandleMake@InertiaEndSuppression@CMouseProcessor@@QEAA?AW4InertiaEndSuppressionResult@2@_K@Z
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 *     ?IsUMSuppressed@CBaseProcessor@@QEBA_NXZ
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 *     ?PostRawMouse@CMouseRawInput@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@W4RawInputPrerequisite@@@Z
 *     ?ProcessButton@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@IPEAUHWND__@@@Z
 *     ?ShouldSkipForegroundActivation@CInputDest@@QEBA_NXZ
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 *     ?UpdateTargetForCapture@Mouse@InputTraceLogging@@SAX_KPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     _anonymous_namespace_::GetRawMouseInputDestination
 *     _anonymous_namespace_::InMouseRawInputMode
 *     ApiSetEditionFinalizeKoreanImeCompStrOnMouseClick
 *     ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent
 *     ApiSetEditionLLMouseButtonHook
 *     ApiSetEditionLLMouseButtonHookWithSourceIdentity
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     isChildPartition
 *     IsPointerPromotedMouseMessage
 *     IsPTPIVEnabled
 *     IsTouchpadDevice
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 *     UpdateAsyncKeyState
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::ProcessMouseButton(
        CMouseProcessor *this,
        const struct CMouseProcessor::CButtonEvent *a2)
{
  char v4; // r12
  char v5; // di
  char v6; // bl
  char v7; // r15
  __int64 UserSessionState; // rax
  char v9; // bl
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned int ButtonMessage; // r13d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  char v22; // al
  char v23; // bl
  __int64 v24; // rax
  char v25; // bl
  __int64 v26; // rax
  unsigned int v27; // r8d
  struct tagPOINT v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  char v34; // bl
  __int64 v35; // rax
  HWND WindowHandle; // rax
  int MessageWParamInfo; // eax
  __int64 v38; // rcx
  int v39; // ebx
  unsigned int v40; // eax
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rax
  int v44; // ebx
  __int128 v45; // xmm6
  unsigned int v46; // eax
  char v47; // bl
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rdx
  _OWORD *RawMouseInputDestination; // rax
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int64 v60; // rdx
  __int64 v61; // r8
  int v62; // ebx
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v64; // r8
  __int64 v65; // rdx
  __int64 v66; // rdx
  char v67; // bl
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // r8
  char v71; // bl
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // r15
  __int64 v77; // rdx
  char v78; // bl
  __int64 v79; // rax
  __int64 v80; // r8
  CInputDest *v81; // rax
  __int64 v82; // rdx
  __int64 v83; // r8
  HWND v84; // rax
  __int64 v85; // r8
  __int64 v86; // r9
  int v87; // ebx
  struct tagTHREADINFO *v88; // rax
  __int64 v89; // r8
  __int64 v90; // rdx
  __int64 v91; // r8
  __int64 v92; // rax
  CMouseProcessor *v93; // rcx
  unsigned __int8 v94; // bl
  char v95; // bl
  __int64 v96; // rax
  char v97; // bl
  __int64 v98; // rax
  __int64 PtiFromInputDest; // rax
  __int64 v100; // rdx
  char v101; // bl
  __int64 v102; // rax
  __int64 v103; // rdx
  char v104; // bl
  __int64 v105; // rax
  __int64 v106; // rax
  struct tagPOINT v107; // [rsp+48h] [rbp-C0h] BYREF
  CMouseProcessor *v108[2]; // [rsp+50h] [rbp-B8h] BYREF
  int v109; // [rsp+60h] [rbp-A8h]
  int v110; // [rsp+64h] [rbp-A4h]
  __int64 v111; // [rsp+68h] [rbp-A0h]
  struct tagPOINT v112; // [rsp+70h] [rbp-98h] BYREF
  __int64 v113; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v114[3]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v115[2]; // [rsp+98h] [rbp-70h] BYREF
  int v116; // [rsp+A8h] [rbp-60h]
  int v117; // [rsp+ACh] [rbp-5Ch]
  int v118; // [rsp+B0h] [rbp-58h]
  int v119; // [rsp+B4h] [rbp-54h]
  __int128 v120; // [rsp+B8h] [rbp-50h] BYREF
  _OWORD v121[7]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v122[56]; // [rsp+138h] [rbp+30h] BYREF
  _OWORD v123[7]; // [rsp+170h] [rbp+68h] BYREF
  _OWORD v124[6]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v125; // [rsp+248h] [rbp+140h]
  struct tagPOINT v126; // [rsp+268h] [rbp+160h] BYREF
  int v127; // [rsp+270h] [rbp+168h]
  int v128; // [rsp+274h] [rbp+16Ch]
  int v129; // [rsp+278h] [rbp+170h]
  int v130; // [rsp+27Ch] [rbp+174h]
  __int64 PublicExtraInfo; // [rsp+280h] [rbp+178h]
  _BYTE v132[32]; // [rsp+288h] [rbp+180h] BYREF
  _OWORD v133[7]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _DWORD v134[32]; // [rsp+318h] [rbp+210h] BYREF
  _BYTE v135[128]; // [rsp+398h] [rbp+290h] BYREF

  v4 = 0;
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 32LL);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56728),
      4u,
      6u,
      0x1Cu,
      (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
  }
  v108[0] = this;
  v108[1] = a2;
  LOBYTE(v109) = 0;
  v110 = 0;
  if ( !*((_QWORD *)a2 + 5) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, 32LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v9,
        *(void **)(v10 + 56728),
        3u,
        6u,
        0x1Du,
        (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
    }
    v11 = 14LL;
LABEL_17:
    InputTraceLogging::Mouse::DropButton(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), v11);
    goto LABEL_161;
  }
  ButtonMessage = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
  if ( !IsPTPIVEnabled(v14, v13, v15)
    || !isChildPartition(v17, v16, v18)
    || !IsTouchpadDevice(*(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL)) )
  {
    goto LABEL_23;
  }
  v19 = *((_DWORD *)a2 + 8);
  if ( v19 != 1 )
  {
    if ( v19 == 2 && *((_BYTE *)this + 4272) )
    {
      *((_BYTE *)this + 4272) = 0;
      goto LABEL_30;
    }
LABEL_23:
    v21 = *(_DWORD *)(W32GetUserSessionState(v17, v16) + 54356) & 0x80008000;
    if ( (_DWORD)v21 == -2147450880 )
    {
      if ( ButtonMessage == 513 )
      {
        if ( *((_BYTE *)this + 4276) )
        {
          v22 = 0;
        }
        else
        {
          v21 = *(unsigned int *)(*((_QWORD *)a2 + 1) + 88LL);
          v22 = 1;
          *((_DWORD *)this + 1070) = v21;
        }
        *((_BYTE *)this + 4276) = v22;
        if ( !v22 )
        {
          goto LABEL_39;
        }
      }
      else if ( ButtonMessage == 514 )
      {
        v27 = *(_DWORD *)(W32GetUserSessionState(v21, v20) + 54448);
        if ( *((_BYTE *)this + 4276) )
        {
          v20 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a2 + 1) + 88LL) - *((_DWORD *)this + 1070));
          if ( (unsigned int)v20 > v27 )
          {
LABEL_39:
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v5 = 0;
            }
            v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v5,
                v25,
                *(void **)(v26 + 56728),
                4u,
                6u,
                0x1Fu,
                (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
            }
            v11 = 15LL;
            goto LABEL_17;
          }
          *((_BYTE *)this + 4276) = 0;
        }
      }
    }
    v28 = *(struct tagPOINT *)(*(_QWORD *)(W32GetUserSessionState(v21, v20) + 21056) + 4960LL);
    v112 = v28;
    v107 = v28;
    v113 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v30, v29) + 21056) + 4952LL);
    CMouseProcessor::InformUMObservers(this, a2, &v112, &v112);
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x80u) == 0 && CBaseProcessor::IsUMSuppressed(this, v31, v32) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v33);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v34,
          *(void **)(v35 + 56728),
          4u,
          6u,
          0x20u,
          (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
      }
      v11 = 4LL;
      goto LABEL_17;
    }
    CMouseProcessor::MouseHitTest((__int64)this, (struct CInputDest *)v124, &v107, (__int64)&v113, a2, 0, 0LL);
    v110 = DWORD1(v124[0]);
    LOBYTE(v109) = 1;
    WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v124);
    InputTraceLogging::Mouse::ProcessButton(
      *(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL),
      (const struct tagPOINT *)(*((_QWORD *)a2 + 1) + 56LL),
      ButtonMessage,
      (__int64)WindowHandle);
    v126 = v28;
    MessageWParamInfo = CMouseProcessor::CButtonEvent::GetMessageWParamInfo(a2);
    v38 = *((_QWORD *)a2 + 1);
    v127 = MessageWParamInfo;
    v128 = *(unsigned __int8 *)(v38 + 128) >> 7;
    v129 = *(_DWORD *)(v38 + 88);
    v130 = 0;
    PublicExtraInfo = CMouseProcessor::CMouseEvent::GetPublicExtraInfo(a2);
    CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v122, (struct CInputDest *)v124);
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v132);
      v39 = *(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL);
      v40 = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
      v41 = ApiSetEditionLLMouseButtonHookWithSourceIdentity(
              (__int64)v124,
              (__int64)&v126,
              v40,
              (__int64)v132,
              (v39 & 1) == 0);
    }
    else
    {
      v43 = *((_QWORD *)a2 + 1);
      v44 = *(_DWORD *)(v43 + 128);
      v45 = *(_OWORD *)(v43 + 172);
      v46 = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
      v120 = v45;
      v41 = ApiSetEditionLLMouseButtonHook((__int64)v124, (__int64)&v126, v46, &v120, (v44 & 1) == 0);
    }
    if ( v41 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v42);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v47,
          *(void **)(v48 + 56728),
          4u,
          6u,
          0x21u,
          (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
      }
      InputTraceLogging::Mouse::DropButton(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), 0LL);
      CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v122);
      goto LABEL_160;
    }
    CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v122);
    CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 4200, 0LL, 3LL, v51);
    if ( anonymous_namespace_::InMouseRawInputMode(0LL, 1LL, 0LL) )
    {
      RawMouseInputDestination = anonymous_namespace_::GetRawMouseInputDestination(v123);
      v54 = RawMouseInputDestination[1];
      v121[0] = *RawMouseInputDestination;
      v55 = RawMouseInputDestination[2];
      v121[1] = v54;
      v56 = RawMouseInputDestination[3];
      v121[2] = v55;
      v57 = RawMouseInputDestination[4];
      v121[3] = v56;
      v58 = RawMouseInputDestination[5];
      v121[4] = v57;
      v59 = RawMouseInputDestination[6];
      v121[5] = v58;
      v121[6] = v59;
      CInputDest::CInputDest((CInputDest *)v134, (const struct tagINPUTDEST *)v121);
      if ( v134[0] )
      {
        v62 = *((_DWORD *)a2 + 8);
        CMouseProcessor::CButtonEvent::GetVKey(a2);
        ThreadInfo = CInputDest::GetThreadInfo((CInputDest *)v134);
        LOBYTE(v64) = v62 == 2;
        UpdateAsyncKeyState(*((_QWORD *)ThreadInfo + 59), v65, v64);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v5 = 0;
        }
        v67 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v68 = W32GetUserSessionState(WPP_GLOBAL_Control, v66);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v67,
            *(void **)(v68 + 56728),
            4u,
            6u,
            0x22u,
            (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
        }
        InputTraceLogging::Mouse::DropButton(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), 18LL);
        CInputDest::~CInputDest((CInputDest *)v134, v69, v70);
        goto LABEL_160;
      }
      CInputDest::~CInputDest((CInputDest *)v134, v60, v61);
    }
    if ( !LODWORD(v124[0]) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v71 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v72 = W32GetUserSessionState(WPP_GLOBAL_Control, v52);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v71,
          *(void **)(v72 + 56728),
          3u,
          6u,
          0x23u,
          (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
      }
      v73 = 13LL;
      goto LABEL_93;
    }
    if ( (unsigned int)IsPointerPromotedMouseMessage(ButtonMessage, (_DWORD *)(*((_QWORD *)a2 + 1) + 120LL)) )
    {
      v4 = 1;
      if ( !CMouseProcessor::CMouseEvent::CanAccess(a2, (const struct CInputDest *)v124) )
      {
        goto LABEL_96;
      }
    }
    v76 = LOWORD(v107.x) | (LOWORD(v107.y) << 16);
    ApiSetEditionFinalizeKoreanImeCompStrOnMouseClick((__int64)v124, *((_DWORD *)a2 + 8) == 2, v74, v75);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1102, 1, 1) )
    {
      if ( v4 && !CMouseProcessor::CMouseEvent::CanAccess(a2, (CMouseProcessor *)((char *)this + 4288)) )
      {
LABEL_96:
        v73 = 10LL;
        goto LABEL_93;
      }
      v133[0] = v124[0];
      v133[2] = v124[2];
      v133[1] = v124[1];
      v133[4] = v124[4];
      v133[3] = v124[3];
      v133[6] = v125;
      v133[5] = v124[5];
      if ( *((_DWORD *)a2 + 8) == 1 )
      {
        *((_DWORD *)this + 1071) |= CMouseProcessor::CButtonEvent::GetHardwareButton((__int64)a2);
        CInputDest::operator=((__int64)v124, (__int64)this + 4288, v80);
      }
      else
      {
        v81 = CMouseProcessor::HandleCapture_BreakHasMouseOwner(
                (__int64)this,
                (CInputDest *)v135,
                (CInputDest *)v124,
                (__int64)a2);
        CInputDest::operator=((CInputDest *)v124, v81);
        CInputDest::~CInputDest((CInputDest *)v135, v82, v83);
      }
      v84 = CInputDest::GetWindowHandle((CInputDest *)v124);
      InputTraceLogging::Mouse::UpdateTargetForCapture(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), v84, v85, v86);
      if ( !LODWORD(v124[0]) )
      {
        LODWORD(v111) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4309);
      }
      ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent(
        (__int64)v124,
        (__int64)v133,
        *(_QWORD *)&v112,
        *(_QWORD *)&v107,
        (__int64 *)&v107);
      v76 = LOWORD(v107.x) | (LOWORD(v107.y) << 16);
    }
    else if ( *((_DWORD *)a2 + 8) == 1 )
    {
      if ( !CMouseProcessor::HandleCapture_MakeNoMouseOwner(
              this,
              (const struct CInputDest *)v124,
              a2,
              v76,
              v112,
              ButtonMessage) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        v78 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v79 = W32GetUserSessionState(WPP_GLOBAL_Control, v77);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v78,
            *(void **)(v79 + 56728),
            3u,
            6u,
            0x24u,
            (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
        }
        v73 = 16LL;
        goto LABEL_93;
      }
    }
    else
    {
      *((_DWORD *)this + 1071) &= ~(unsigned int)CMouseProcessor::CButtonEvent::GetHardwareButton((__int64)a2);
    }
    v87 = *((_DWORD *)a2 + 8);
    CMouseProcessor::CButtonEvent::GetVKey(a2);
    v88 = CInputDest::GetThreadInfo((CInputDest *)v124);
    LOBYTE(v89) = v87 == 2;
    UpdateAsyncKeyState(*((_QWORD *)v88 + 59), v90, v89);
    if ( *((_DWORD *)a2 + 8) == 1 )
    {
      v119 = 0;
      v115[0] = v125;
      v92 = *((_QWORD *)a2 + 1);
      v117 = (__int16)v76;
      v116 = 4;
      v115[1] = *(_QWORD *)(v92 + 8);
      v118 = SWORD1(v76);
      SendMessageTo(5LL, v115, 32LL);
    }
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x100) != 0
      || CInputDest::ShouldSkipForegroundActivation((CInputDest *)v124) )
    {
      v94 = 1;
    }
    else
    {
      v94 = 0;
      if ( !CMouseProcessor::UpdateForegroundForInput(v93, (struct CInputDest *)v124, a2) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        v95 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v96 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v95,
            *(void **)(v96 + 56728),
            3u,
            6u,
            0x25u,
            (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
        }
        goto LABEL_96;
      }
    }
    if ( LODWORD(v124[0]) )
    {
      if ( !v4
        || (PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest((CInputDest *)v124, 2LL, v91)) == 0
        || (_InterlockedCompareExchange((volatile signed __int32 *)(PtiFromInputDest + 536), 0, 0) & 1) == 0 )
      {
        if ( !anonymous_namespace_::InMouseRawInputMode((CInputDest *)v124, 1LL, 1LL) )
        {
          v114[0] = v94;
          v114[1] = v76;
          v114[2] = 0LL;
          v106 = CMouseProcessor::CButtonEvent::GetMessageWParamInfo(a2);
          if ( (unsigned int)CMouseProcessor::ForwardInputToISM(
                               (__int64)this,
                               (__int64)v124,
                               a2,
                               (struct CMouseProcessor::InputDeliveryContext *)v114,
                               (__int64 *)&v112,
                               0,
                               ButtonMessage,
                               v106) == 1 )
          {
            CMouseProcessor::DeliverMouseButtonToInputDest(
              this,
              a2,
              (const struct CInputDest *)v124,
              (const struct CMouseProcessor::InputDeliveryContext *)v114);
          }
          goto LABEL_160;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        v104 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v105 = W32GetUserSessionState(WPP_GLOBAL_Control, v103);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v104,
            *(void **)(v105 + 56728),
            3u,
            6u,
            0x28u,
            (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
        }
        v73 = 12LL;
        goto LABEL_93;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v101 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v102 = W32GetUserSessionState(WPP_GLOBAL_Control, v100);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v101,
          *(void **)(v102 + 56728),
          3u,
          6u,
          0x27u,
          (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v97 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v98 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v97,
          *(void **)(v98 + 56728),
          3u,
          6u,
          0x26u,
          (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
      }
    }
    v73 = 17LL;
LABEL_93:
    InputTraceLogging::Mouse::DropButton(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), v73);
LABEL_160:
    CInputDest::~CInputDest((CInputDest *)v124, v49, v50);
    goto LABEL_161;
  }
  if ( (unsigned int)CMouseProcessor::InertiaEndSuppression::HandleMake(
                       (_BYTE *)this + 4272,
                       *(_QWORD *)(*((_QWORD *)a2 + 1) + 104LL)) )
  {
    goto LABEL_23;
  }
LABEL_30:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v23,
      *(void **)(v24 + 56728),
      4u,
      6u,
      0x1Eu,
      (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
  }
LABEL_161:
  CMouseProcessor::EndStreamToken::~EndStreamToken(v108);
}
