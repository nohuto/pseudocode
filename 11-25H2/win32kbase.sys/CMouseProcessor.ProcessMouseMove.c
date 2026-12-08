/*
 * XREFs of ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 * Callers:
 *     ?ComputeAndDeliverMouseMove@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ??1EndStreamToken@CMouseProcessor@@QEAA@XZ
 *     ?AnalyzeNewMousePosition@CMouseProcessor@@AEBA?AW4MoveNewPosResult@1@AEBVCMouseEvent@1@@Z
 *     ?CanAccess@CMouseEvent@CMouseProcessor@@QEBA_NAEBVCInputDest@@@Z
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     ?DropMove@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 *     ?GetDpiAwarenessContext@CInputDest@@QEBAKXZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 *     ?IsUIAccess@CMouseEvent@CMouseProcessor@@QEBA_NXZ
 *     ?LogicalCursorPosFromDpiAwarenessContext@CMouseProcessor@@QEAA?AUtagPOINT@@K@Z
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 *     ?PostRawMouse@CMouseRawInput@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@W4RawInputPrerequisite@@@Z
 *     ?ProcessMove@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@PEAUHWND__@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UsingInjectorUIPI@CMouseEvent@CMouseProcessor@@QEBA_NXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     _anonymous_namespace_::InMouseRawInputMode
 *     _anonymous_namespace_::ValidateUIPI_0
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsPointerPromotedMouseMessage
 *     PhysicalToLogicalDPIPoint
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::ProcessMouseMove(CMouseProcessor *this, const struct CMouseProcessor::CMoveEvent *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // di
  char v6; // bl
  char v7; // r15
  __int64 UserSessionState; // rax
  __int64 v9; // rbx
  bool v10; // r15
  bool v11; // zf
  __int64 v12; // rcx
  __int64 v13; // r9
  int v14; // r12d
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rbx
  const struct tagPOINT *v21; // r8
  ULONG ReservedFlags; // eax
  char v23; // bl
  char v24; // r12
  __int64 v25; // rax
  char v26; // bl
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 PtiFromInputDest; // rax
  __int64 v30; // rcx
  int v31; // ebx
  __int64 v32; // rax
  unsigned int v33; // ecx
  char v34; // bl
  char v35; // r12
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rdx
  HWND WindowHandle; // rax
  __int64 v40; // r9
  __int64 v41; // rdx
  char v42; // bl
  __int64 v43; // rax
  int v44; // edx
  __int64 v45; // rdx
  __int64 v46; // r8
  char v47; // bl
  __int64 v48; // rax
  unsigned int DpiAwarenessContext; // eax
  __int64 v50; // rdx
  LONG x; // ebx
  char v52; // bl
  __int64 v53; // rax
  LONG y; // r15d
  int v55; // eax
  int v56; // r12d
  __int64 v57; // rdx
  char v58; // bl
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // xmm0_8
  __int64 v62; // r8
  __int64 v63; // rdx
  char v64; // bl
  __int64 v65; // rax
  __int64 v66; // r8
  __int64 v67; // rax
  __int64 v68; // xmm0_8
  __int64 v69; // rdx
  char v70; // bl
  __int64 v71; // rax
  struct tagPOINT v72; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v73[2]; // [rsp+48h] [rbp-B8h] BYREF
  struct tagPOINT v74; // [rsp+50h] [rbp-B0h] BYREF
  LONG v75; // [rsp+58h] [rbp-A8h]
  LONG v76; // [rsp+5Ch] [rbp-A4h]
  int v77; // [rsp+60h] [rbp-A0h]
  int v78; // [rsp+64h] [rbp-9Ch]
  CMouseProcessor *v79[2]; // [rsp+68h] [rbp-98h] BYREF
  char v80; // [rsp+78h] [rbp-88h]
  int v81; // [rsp+7Ch] [rbp-84h]
  __int64 v82; // [rsp+80h] [rbp-80h] BYREF
  __int64 v83; // [rsp+90h] [rbp-70h] BYREF
  int v84; // [rsp+98h] [rbp-68h]
  __int64 v85; // [rsp+A0h] [rbp-60h] BYREF
  int v86; // [rsp+A8h] [rbp-58h]
  _DWORD v87[32]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = WPP_GLOBAL_Control;
  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56728),
      4u,
      6u,
      0x34u,
      (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
  }
  v9 = *((_QWORD *)a2 + 1);
  v10 = 0;
  v81 = 0;
  v79[0] = this;
  v79[1] = a2;
  v11 = (*(_DWORD *)(v9 + 128) & 0x800) == 0;
  v80 = 0;
  if ( v11 )
  {
    v14 = CMouseProcessor::AnalyzeNewMousePosition(this, (__int64)a2);
    v15 = (unsigned int)(v14 - 1);
    if ( v14 == 1 )
    {
      v20 = *(_QWORD *)(v9 + 64);
      *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v15) + 21056) + 4952LL) = v20;
      v10 = (*(_BYTE *)(*((_QWORD *)a2 + 1) + 130LL) & 1) == 0;
    }
    else if ( v14 == 2 )
    {
      v16 = *(_QWORD *)(v9 + 56);
      v17 = *(_QWORD *)(W32GetUserSessionState(v12, v15) + 21056);
      *(_QWORD *)(v17 + 4960) = v16;
      v18 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 64LL);
      *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v19) + 21056) + 4952LL) = v18;
    }
    CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 4208, 0LL, 0LL, v13);
    v21 = (const struct tagPOINT *)*((_QWORD *)a2 + 1);
    if ( (v21[16].x & 0x4000) != 0 )
    {
      CMouseProcessor::InformUMObservers(this, a2, v21 + 7, v21 + 9);
    }
    v4 = (WPP_TRACE_CONTROL_BLOCK *)*((_QWORD *)a2 + 1);
    if ( v14 )
    {
      *(_QWORD *)((char *)this + 4180) = v4->RegHandle;
      *(_QWORD *)((char *)this + 4188) = v4->AutoLogContext;
    }
    else
    {
      ReservedFlags = v4[1].ReservedFlags;
      if ( (ReservedFlags & 0x10000) == 0 )
      {
        if ( (ReservedFlags & 0x2000) == 0 )
        {
          InputTraceLogging::Mouse::DropMove((__int64)v4[1].Next, 11);
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v5 = 0;
        }
        v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v27 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v26,
            *(void **)(v27 + 56728),
            4u,
            6u,
            0x36u,
            (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
        }
        goto LABEL_112;
      }
      v4 = WPP_GLOBAL_Control;
      v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(v25 + 56728),
          4u,
          6u,
          0x35u,
          (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
      }
    }
  }
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x800) != 0
    || !anonymous_namespace_::InMouseRawInputMode(0LL, 1LL, 1LL) )
  {
    goto LABEL_51;
  }
  PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest(0LL, 1LL, v28);
  if ( PtiFromInputDest )
  {
    *(_QWORD *)v73 = 0LL;
    v31 = *(_DWORD *)(PtiFromInputDest + 400);
    if ( v31 < 0 )
    {
      v31 = *(_DWORD *)(*(_QWORD *)(PtiFromInputDest + 464) + 268LL);
    }
    v32 = W32GetUserSessionState(v30, a2);
    PhysicalToLogicalDPIPoint(
      (__int64)v73,
      (struct tagPOINT *)(*(_QWORD *)(v32 + 21056) + 4960LL),
      (unsigned int)v31,
      0LL);
    v33 = v73[1];
    *((_DWORD *)this + 11) = v73[0];
    *((_DWORD *)this + 12) = v33;
    *((_DWORD *)this + 13) = v31;
  }
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x10000) != 0 )
  {
    v4 = WPP_GLOBAL_Control;
    v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        *(void **)(v36 + 56728),
        4u,
        6u,
        0x37u,
        (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
    }
LABEL_51:
    v37 = *(_QWORD *)(W32GetUserSessionState(v4, a2) + 21056);
    v72 = *(struct tagPOINT *)(v37 + 4960);
    v82 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v37, v38) + 21056) + 4952LL);
    CMouseProcessor::MouseHitTest(
      (__int64)this,
      (struct CInputDest *)v87,
      &v72,
      (__int64)&v82,
      a2,
      _InterlockedCompareExchange((volatile signed __int32 *)this + 1104, 1, 1) != 0,
      0LL);
    v81 = v87[1];
    v80 = 1;
    WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v87);
    InputTraceLogging::Mouse::ProcessMove(
      *(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL),
      (const struct tagPOINT *)(*((_QWORD *)a2 + 1) + 56LL),
      (__int64)WindowHandle,
      v40);
    if ( !v87[0] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v42,
          *(void **)(v43 + 56728),
          4u,
          6u,
          0x39u,
          (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
      }
      v44 = 13;
      goto LABEL_60;
    }
    if ( v10 )
    {
      DpiAwarenessContext = CInputDest::GetDpiAwarenessContext((CInputDest *)v87);
      CMouseProcessor::LogicalCursorPosFromDpiAwarenessContext(this, (__int64)v73, DpiAwarenessContext);
      x = v72.x;
      if ( *(_QWORD *)v73 == v72 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v5 = 0;
        }
        v52 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v50);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v52,
            *(void **)(v53 + 56728),
            4u,
            6u,
            0x3Au,
            (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
        }
        v44 = 11;
        goto LABEL_60;
      }
    }
    else
    {
      x = v72.x;
    }
    y = v72.y;
    v55 = CInputDest::GetDpiAwarenessContext((CInputDest *)v87);
    *((_DWORD *)this + 11) = x;
    v56 = v55;
    *((_DWORD *)this + 12) = y;
    *((_DWORD *)this + 13) = v55;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !CMouseProcessor::CMouseEvent::IsUIAccess(a2)
        && !CMouseProcessor::CMouseEvent::CanAccess(a2, (const struct CInputDest *)v87) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v59 = W32GetUserSessionState(WPP_GLOBAL_Control, v57);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v58,
            *(void **)(v59 + 56728),
            3u,
            6u,
            0x3Bu,
            (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
        }
LABEL_90:
        v44 = 10;
LABEL_60:
        InputTraceLogging::Mouse::DropMove(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), v44);
LABEL_111:
        CInputDest::~CInputDest((CInputDest *)v87, v45, v46);
        goto LABEL_112;
      }
    }
    else
    {
      if ( (unsigned int)IsPointerPromotedMouseMessage(512, (_DWORD *)(*((_QWORD *)a2 + 1) + 120LL)) )
      {
        v60 = *((_QWORD *)PtiCurrent() + 58);
        v61 = *(_QWORD *)(v60 + 296);
        LODWORD(v60) = *(_DWORD *)(v60 + 304);
        v83 = v61;
        v84 = v60;
        if ( !anonymous_namespace_::ValidateUIPI_0((const struct tagUIPI_INFO *)&v83, (CInputDest *)v87, v62) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v5 = 0;
          }
          v64 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v65 = W32GetUserSessionState(WPP_GLOBAL_Control, v63);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v5,
              v64,
              *(void **)(v65 + 56728),
              3u,
              6u,
              0x3Cu,
              (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
          }
          goto LABEL_90;
        }
      }
      if ( CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2) )
      {
        v67 = *((_QWORD *)a2 + 1);
        v68 = *(_QWORD *)(v67 + 172);
        LODWORD(v67) = *(_DWORD *)(v67 + 180);
        v85 = v68;
        v86 = v67;
        if ( !anonymous_namespace_::ValidateUIPI_0((const struct tagUIPI_INFO *)&v85, (CInputDest *)v87, v66) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v5 = 0;
          }
          v70 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v71 = W32GetUserSessionState(WPP_GLOBAL_Control, v69);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v5,
              v70,
              *(void **)(v71 + 56728),
              3u,
              6u,
              0x3Du,
              (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
          }
          goto LABEL_90;
        }
      }
    }
    v78 = 0;
    v74 = v72;
    v75 = x;
    v76 = y;
    v77 = v56;
    if ( (unsigned int)CMouseProcessor::ForwardInputToISM(
                         (__int64)this,
                         (__int64)v87,
                         a2,
                         (struct CMouseProcessor::InputDeliveryContext *)&v74,
                         (__int64 *)&v72,
                         0,
                         512,
                         0LL) == 1 )
    {
      CMouseProcessor::DeliverMouseMoveToInputDest(
        this,
        a2,
        (const struct CInputDest *)v87,
        (const struct CMouseProcessor::InputDeliveryContext *)&v74,
        0LL);
    }
    goto LABEL_111;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v5 = 0;
  }
  v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v48 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v47,
      *(void **)(v48 + 56728),
      3u,
      6u,
      0x38u,
      (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
  }
  InputTraceLogging::Mouse::DropMove(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), 12);
LABEL_112:
  CMouseProcessor::EndStreamToken::~EndStreamToken(v79);
}
