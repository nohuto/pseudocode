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
  __int64 v32; // rdx
  char v33; // bl
  __int64 v34; // rax
  HWND WindowHandle; // rax
  int MessageWParamInfo; // eax
  __int64 v37; // rcx
  int v38; // ebx
  unsigned int v39; // eax
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rax
  int v43; // ebx
  __int128 v44; // xmm6
  unsigned int v45; // eax
  char v46; // bl
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  _OWORD *RawMouseInputDestination; // rax
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int64 v59; // rdx
  __int64 v60; // r8
  int v61; // ebx
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v63; // rdx
  __int64 v64; // rdx
  char v65; // bl
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r8
  char v69; // bl
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // r15
  __int64 v75; // rdx
  char v76; // bl
  __int64 v77; // rax
  __int64 v78; // r8
  CInputDest *v79; // rax
  __int64 v80; // rdx
  __int64 v81; // r8
  HWND v82; // rax
  __int64 v83; // r8
  __int64 v84; // r9
  int v85; // ebx
  struct tagTHREADINFO *v86; // rax
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // rax
  CMouseProcessor *v90; // rcx
  unsigned __int8 v91; // bl
  char v92; // bl
  __int64 v93; // rax
  char v94; // bl
  __int64 v95; // rax
  __int64 PtiFromInputDest; // rax
  __int64 v97; // rdx
  char v98; // bl
  __int64 v99; // rax
  __int64 v100; // rdx
  char v101; // bl
  __int64 v102; // rax
  __int64 v103; // rax
  struct tagPOINT v104; // [rsp+48h] [rbp-C0h] BYREF
  CMouseProcessor *v105[2]; // [rsp+50h] [rbp-B8h] BYREF
  int v106; // [rsp+60h] [rbp-A8h]
  int v107; // [rsp+64h] [rbp-A4h]
  __int64 v108; // [rsp+68h] [rbp-A0h]
  struct tagPOINT v109; // [rsp+70h] [rbp-98h] BYREF
  __int64 v110; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v111[3]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v112[2]; // [rsp+98h] [rbp-70h] BYREF
  int v113; // [rsp+A8h] [rbp-60h]
  int v114; // [rsp+ACh] [rbp-5Ch]
  int v115; // [rsp+B0h] [rbp-58h]
  int v116; // [rsp+B4h] [rbp-54h]
  __int128 v117; // [rsp+B8h] [rbp-50h] BYREF
  _OWORD v118[7]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v119[56]; // [rsp+138h] [rbp+30h] BYREF
  _OWORD v120[7]; // [rsp+170h] [rbp+68h] BYREF
  _OWORD v121[6]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v122; // [rsp+248h] [rbp+140h]
  struct tagPOINT v123; // [rsp+268h] [rbp+160h] BYREF
  int v124; // [rsp+270h] [rbp+168h]
  int v125; // [rsp+274h] [rbp+16Ch]
  int v126; // [rsp+278h] [rbp+170h]
  int v127; // [rsp+27Ch] [rbp+174h]
  __int64 PublicExtraInfo; // [rsp+280h] [rbp+178h]
  _BYTE v129[32]; // [rsp+288h] [rbp+180h] BYREF
  _OWORD v130[7]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _DWORD v131[32]; // [rsp+318h] [rbp+210h] BYREF
  _BYTE v132[128]; // [rsp+398h] [rbp+290h] BYREF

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
      0x1Eu,
      (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
  }
  v105[0] = this;
  v105[1] = a2;
  LOBYTE(v106) = 0;
  v107 = 0;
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
        0x1Fu,
        (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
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
    if ( v19 == 2 && *((_BYTE *)this + 4280) )
    {
      *((_BYTE *)this + 4280) = 0;
      goto LABEL_30;
    }
LABEL_23:
    v21 = *(_DWORD *)(W32GetUserSessionState(v17, v16) + 54356) & 0x80008000;
    if ( (_DWORD)v21 == -2147450880 )
    {
      if ( ButtonMessage == 513 )
      {
        if ( *((_BYTE *)this + 4284) )
        {
          v22 = 0;
        }
        else
        {
          v21 = *(unsigned int *)(*((_QWORD *)a2 + 1) + 88LL);
          v22 = 1;
          *((_DWORD *)this + 1072) = v21;
        }
        *((_BYTE *)this + 4284) = v22;
        if ( !v22 )
        {
          goto LABEL_39;
        }
      }
      else if ( ButtonMessage == 514 )
      {
        v27 = *(_DWORD *)(W32GetUserSessionState(v21, v20) + 54448);
        if ( *((_BYTE *)this + 4284) )
        {
          v20 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a2 + 1) + 88LL) - *((_DWORD *)this + 1072));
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
                0x21u,
                (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
            }
            v11 = 15LL;
            goto LABEL_17;
          }
          *((_BYTE *)this + 4284) = 0;
        }
      }
    }
    v28 = *(struct tagPOINT *)(*(_QWORD *)(W32GetUserSessionState(v21, v20) + 21056) + 4960LL);
    v109 = v28;
    v104 = v28;
    v110 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v30, v29) + 21056) + 4952LL);
    CMouseProcessor::InformUMObservers(this, a2, &v109, &v109);
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x80u) == 0 && CBaseProcessor::IsUMSuppressed(this, v31) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v33,
          *(void **)(v34 + 56728),
          4u,
          6u,
          0x22u,
          (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
      }
      v11 = 4LL;
      goto LABEL_17;
    }
    CMouseProcessor::MouseHitTest((__int64)this, (struct CInputDest *)v121, &v104, (__int64)&v110, a2, 0, 0LL);
    v107 = DWORD1(v121[0]);
    LOBYTE(v106) = 1;
    WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v121);
    InputTraceLogging::Mouse::ProcessButton(
      *(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL),
      (const struct tagPOINT *)(*((_QWORD *)a2 + 1) + 56LL),
      ButtonMessage,
      (__int64)WindowHandle);
    v123 = v28;
    MessageWParamInfo = CMouseProcessor::CButtonEvent::GetMessageWParamInfo(a2);
    v37 = *((_QWORD *)a2 + 1);
    v124 = MessageWParamInfo;
    v125 = *(unsigned __int8 *)(v37 + 128) >> 7;
    v126 = *(_DWORD *)(v37 + 88);
    v127 = 0;
    PublicExtraInfo = CMouseProcessor::CMouseEvent::GetPublicExtraInfo(a2);
    CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v119, (struct CInputDest *)v121);
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v129);
      v38 = *(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL);
      v39 = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
      v40 = ApiSetEditionLLMouseButtonHookWithSourceIdentity(
              (__int64)v121,
              (__int64)&v123,
              v39,
              (__int64)v129,
              (v38 & 1) == 0);
    }
    else
    {
      v42 = *((_QWORD *)a2 + 1);
      v43 = *(_DWORD *)(v42 + 128);
      v44 = *(_OWORD *)(v42 + 172);
      v45 = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
      v117 = v44;
      v40 = ApiSetEditionLLMouseButtonHook((__int64)v121, (__int64)&v123, v45, &v117, (v43 & 1) == 0);
    }
    if ( v40 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v46,
          *(void **)(v47 + 56728),
          4u,
          6u,
          0x23u,
          (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
      }
      InputTraceLogging::Mouse::DropButton(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), 0LL);
      CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v119);
      goto LABEL_160;
    }
    CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v119);
    CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 4208, 0LL, 3LL, v50);
    if ( anonymous_namespace_::InMouseRawInputMode(0LL, 1LL, 0LL) )
    {
      RawMouseInputDestination = anonymous_namespace_::GetRawMouseInputDestination(v120);
      v53 = RawMouseInputDestination[1];
      v118[0] = *RawMouseInputDestination;
      v54 = RawMouseInputDestination[2];
      v118[1] = v53;
      v55 = RawMouseInputDestination[3];
      v118[2] = v54;
      v56 = RawMouseInputDestination[4];
      v118[3] = v55;
      v57 = RawMouseInputDestination[5];
      v118[4] = v56;
      v58 = RawMouseInputDestination[6];
      v118[5] = v57;
      v118[6] = v58;
      CInputDest::CInputDest((CInputDest *)v131, (const struct tagINPUTDEST *)v118);
      if ( v131[0] )
      {
        v61 = *((_DWORD *)a2 + 8);
        CMouseProcessor::CButtonEvent::GetVKey(a2);
        ThreadInfo = CInputDest::GetThreadInfo((CInputDest *)v131);
        UpdateAsyncKeyState(*((_QWORD *)ThreadInfo + 59), v63, v61 == 2);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v5 = 0;
        }
        v65 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v66 = W32GetUserSessionState(WPP_GLOBAL_Control, v64);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v65,
            *(void **)(v66 + 56728),
            4u,
            6u,
            0x24u,
            (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
        }
        InputTraceLogging::Mouse::DropButton(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), 18LL);
        CInputDest::~CInputDest((CInputDest *)v131, v67, v68);
        goto LABEL_160;
      }
      CInputDest::~CInputDest((CInputDest *)v131, v59, v60);
    }
    if ( !LODWORD(v121[0]) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v69 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v70 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v69,
          *(void **)(v70 + 56728),
          3u,
          6u,
          0x25u,
          (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
      }
      v71 = 13LL;
      goto LABEL_93;
    }
    if ( (unsigned int)IsPointerPromotedMouseMessage(ButtonMessage, (_DWORD *)(*((_QWORD *)a2 + 1) + 120LL)) )
    {
      v4 = 1;
      if ( !CMouseProcessor::CMouseEvent::CanAccess(a2, (const struct CInputDest *)v121) )
      {
        goto LABEL_96;
      }
    }
    v74 = LOWORD(v104.x) | (LOWORD(v104.y) << 16);
    ApiSetEditionFinalizeKoreanImeCompStrOnMouseClick((__int64)v121, *((_DWORD *)a2 + 8) == 2, v72, v73);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1104, 1, 1) )
    {
      if ( v4 && !CMouseProcessor::CMouseEvent::CanAccess(a2, (CMouseProcessor *)((char *)this + 4296)) )
      {
LABEL_96:
        v71 = 10LL;
        goto LABEL_93;
      }
      v130[0] = v121[0];
      v130[2] = v121[2];
      v130[1] = v121[1];
      v130[4] = v121[4];
      v130[3] = v121[3];
      v130[6] = v122;
      v130[5] = v121[5];
      if ( *((_DWORD *)a2 + 8) == 1 )
      {
        *((_DWORD *)this + 1073) |= CMouseProcessor::CButtonEvent::GetHardwareButton((__int64)a2);
        CInputDest::operator=((__int64)v121, (__int64)this + 4296, v78);
      }
      else
      {
        v79 = CMouseProcessor::HandleCapture_BreakHasMouseOwner(
                (__int64)this,
                (CInputDest *)v132,
                (CInputDest *)v121,
                (__int64)a2);
        CInputDest::operator=((CInputDest *)v121, v79);
        CInputDest::~CInputDest((CInputDest *)v132, v80, v81);
      }
      v82 = CInputDest::GetWindowHandle((CInputDest *)v121);
      InputTraceLogging::Mouse::UpdateTargetForCapture(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), v82, v83, v84);
      if ( !LODWORD(v121[0]) )
      {
        LODWORD(v108) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4438);
      }
      ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent(
        (__int64)v121,
        (__int64)v130,
        *(_QWORD *)&v109,
        *(_QWORD *)&v104,
        (__int64 *)&v104);
      v74 = LOWORD(v104.x) | (LOWORD(v104.y) << 16);
    }
    else if ( *((_DWORD *)a2 + 8) == 1 )
    {
      if ( !CMouseProcessor::HandleCapture_MakeNoMouseOwner(
              this,
              (const struct CInputDest *)v121,
              a2,
              v74,
              v109,
              ButtonMessage) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        v76 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v77 = W32GetUserSessionState(WPP_GLOBAL_Control, v75);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v76,
            *(void **)(v77 + 56728),
            3u,
            6u,
            0x26u,
            (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
        }
        v71 = 16LL;
        goto LABEL_93;
      }
    }
    else
    {
      *((_DWORD *)this + 1073) &= ~(unsigned int)CMouseProcessor::CButtonEvent::GetHardwareButton((__int64)a2);
    }
    v85 = *((_DWORD *)a2 + 8);
    CMouseProcessor::CButtonEvent::GetVKey(a2);
    v86 = CInputDest::GetThreadInfo((CInputDest *)v121);
    UpdateAsyncKeyState(*((_QWORD *)v86 + 59), v87, v85 == 2);
    if ( *((_DWORD *)a2 + 8) == 1 )
    {
      v116 = 0;
      v112[0] = v122;
      v89 = *((_QWORD *)a2 + 1);
      v114 = (__int16)v74;
      v113 = 4;
      v112[1] = *(_QWORD *)(v89 + 8);
      v115 = SWORD1(v74);
      SendMessageTo(5LL, v112, 32LL);
    }
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x100) != 0
      || CInputDest::ShouldSkipForegroundActivation((CInputDest *)v121) )
    {
      v91 = 1;
    }
    else
    {
      v91 = 0;
      if ( !CMouseProcessor::UpdateForegroundForInput(v90, (struct CInputDest *)v121, a2) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        v92 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v93 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v92,
            *(void **)(v93 + 56728),
            3u,
            6u,
            0x27u,
            (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
        }
        goto LABEL_96;
      }
    }
    if ( LODWORD(v121[0]) )
    {
      if ( !v4
        || (PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest((CInputDest *)v121, 2LL, v88)) == 0
        || (_InterlockedCompareExchange((volatile signed __int32 *)(PtiFromInputDest + 536), 0, 0) & 1) == 0 )
      {
        if ( !anonymous_namespace_::InMouseRawInputMode((CInputDest *)v121, 1LL, 1LL) )
        {
          v111[0] = v91;
          v111[1] = v74;
          v111[2] = 0LL;
          v103 = CMouseProcessor::CButtonEvent::GetMessageWParamInfo(a2);
          if ( (unsigned int)CMouseProcessor::ForwardInputToISM(
                               (__int64)this,
                               (__int64)v121,
                               a2,
                               (struct CMouseProcessor::InputDeliveryContext *)v111,
                               (__int64 *)&v109,
                               0,
                               ButtonMessage,
                               v103) == 1 )
          {
            CMouseProcessor::DeliverMouseButtonToInputDest(
              this,
              a2,
              (const struct CInputDest *)v121,
              (const struct CMouseProcessor::InputDeliveryContext *)v111);
          }
          goto LABEL_160;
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
            0x2Au,
            (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
        }
        v71 = 12LL;
        goto LABEL_93;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v98 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v99 = W32GetUserSessionState(WPP_GLOBAL_Control, v97);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v98,
          *(void **)(v99 + 56728),
          3u,
          6u,
          0x29u,
          (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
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
      v94 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v95 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v94,
          *(void **)(v95 + 56728),
          3u,
          6u,
          0x28u,
          (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
      }
    }
    v71 = 17LL;
LABEL_93:
    InputTraceLogging::Mouse::DropButton(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), v71);
LABEL_160:
    CInputDest::~CInputDest((CInputDest *)v121, v48, v49);
    goto LABEL_161;
  }
  if ( (unsigned int)CMouseProcessor::InertiaEndSuppression::HandleMake(
                       (_BYTE *)this + 4280,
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
      0x20u,
      (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
  }
LABEL_161:
  CMouseProcessor::EndStreamToken::~EndStreamToken(v105);
}
