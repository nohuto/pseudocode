/*
 * XREFs of ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 * Callers:
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?GetButtonMessage@CButtonEvent@CMouseProcessor@@QEBAIXZ
 *     ?GetDelegateThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetMessageWParamInfo@CButtonEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 *     ?UsingInjectorUIPI@CMouseEvent@CMouseProcessor@@QEBA_NXZ
 *     __security_check_cookie
 *     ApiSetEditionHandleHungWindow
 *     ApiSetEditionPostInputMessage
 *     ApiSetEditionxxxReportMouseBreakToAccessibility
 *     ApiSetEditionxxxReportMouseBreakToAccessibilityWithSourceIdentity
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::DeliverMouseButtonToInputDest(
        CMouseProcessor *this,
        const struct CMouseProcessor::CButtonEvent *a2,
        const struct CInputDest *a3,
        const struct CMouseProcessor::InputDeliveryContext *a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  CMouseProcessor *v9; // rcx
  struct tagTHREADINFO *DelegateThreadInfo; // rax
  CMouseProcessor *v11; // rcx
  int v12; // r12d
  __int64 v13; // r15
  CMouseProcessor::CMouseEvent *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdi
  int v17; // esi
  __int64 v18; // r14
  struct tagWND *UserWindow; // rax
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  char v23; // di
  unsigned int v24; // r14d
  unsigned int v25; // esi
  __int64 v26; // r9
  __int64 v27; // r9
  int v28; // eax
  __int64 v29; // rdx
  char v30; // bl
  __int64 UserSessionState; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  char v35; // bl
  __int64 v36; // rax
  unsigned int ButtonMessage; // [rsp+60h] [rbp-69h]
  __int64 v39; // [rsp+70h] [rbp-59h] BYREF
  __int128 v40; // [rsp+78h] [rbp-51h]
  __int64 v41; // [rsp+88h] [rbp-41h]
  __int64 *v42; // [rsp+90h] [rbp-39h]
  __int128 v43[2]; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v44; // [rsp+D0h] [rbp+7h] BYREF
  int v45; // [rsp+D8h] [rbp+Fh]
  char v46; // [rsp+DCh] [rbp+13h]
  int v47; // [rsp+E0h] [rbp+17h]

  if ( !*(_DWORD *)a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4410);
    return;
  }
  if ( !CMouseProcessor::BufferInputDestinedForContainer(this, a2, a3) )
  {
    ButtonMessage = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
    LOBYTE(v43[0]) = 0;
    *((_QWORD *)&v43[0] + 1) = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v43, v7, v8);
    CMouseProcessor::PostPendingMouseMoveToInputDest(v9, a3);
    DelegateThreadInfo = CInputDest::GetDelegateThreadInfo(a3);
    if ( DelegateThreadInfo )
    {
      CMouseProcessor::PostPendingMouseMove(v11, *((struct tagQ **)DelegateThreadInfo + 59));
    }
    v12 = 0;
    if ( *(_BYTE *)a4 )
    {
      v12 = 4;
    }
    if ( (*((_DWORD *)a3 + 26) & 4) != 0 )
    {
      v12 |= 0x40u;
    }
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)&v44);
      if ( !v46 && (unsigned int)(v47 - 1) <= 2 )
      {
        v12 |= 2u;
      }
      v13 = *((_QWORD *)a2 + 1);
      v39 = v13;
      v40 = 0LL;
      v41 = *(_QWORD *)(v13 + 112);
      v42 = &v44;
    }
    else
    {
      if ( CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2) )
      {
        v12 |= 2u;
      }
      v13 = *((_QWORD *)a2 + 1);
      v44 = *(_QWORD *)(v13 + 172);
      v45 = *(_DWORD *)(v13 + 180);
      v39 = v13;
      *((_QWORD *)&v40 + 1) = 0LL;
      *(_QWORD *)&v40 = (unsigned __int64)&v44 & -(__int64)(CMouseProcessor::CMouseEvent::UsingInjectorUIPI(v14) != 0);
      v41 = *(_QWORD *)(v13 + 112);
      v42 = 0LL;
    }
    v15 = *(_QWORD *)(v13 + 40);
    v16 = *(_QWORD *)(v13 + 96);
    v17 = *(_DWORD *)(v13 + 88);
    v18 = *((_QWORD *)a4 + 1);
    CMouseProcessor::CButtonEvent::GetMessageWParamInfo(a2);
    UserWindow = CInputDest::GetUserWindow(a3);
    ApiSetEditionPostInputMessage(
      (__int64)a3,
      (__int64)UserWindow,
      ButtonMessage,
      v20,
      v18,
      v17,
      v16,
      v15,
      v12,
      (__int64 *)(v13 + 120),
      (__int64)&v39);
    if ( LOBYTE(v43[0]) )
    {
      --*(_DWORD *)(*((_QWORD *)&v43[0] + 1) + 28LL);
    }
    v23 = 1;
    if ( *((_DWORD *)a2 + 8) == 2 )
    {
      CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)&v39, a3);
      v24 = *((_DWORD *)a2 + 6);
      v25 = (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) >> 7) & 1;
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v43);
        v28 = ApiSetEditionxxxReportMouseBreakToAccessibilityWithSourceIdentity(v24, (__int64)v43, v25, v27);
      }
      else
      {
        v43[0] = *(_OWORD *)(*((_QWORD *)a2 + 1) + 172LL);
        v28 = ApiSetEditionxxxReportMouseBreakToAccessibility(v24, v43, v25, v26);
      }
      if ( !v28 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v23 = 0;
        }
        v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v23,
            v30,
            *(void **)(UserSessionState + 56728),
            3u,
            6u,
            0x29u,
            (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
        }
        CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)&v39);
        return;
      }
      CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)&v39);
    }
    LOBYTE(v43[0]) = 0;
    *((_QWORD *)&v43[0] + 1) = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v43, v21, v22);
    if ( *(_DWORD *)a3 && ButtonMessage == 513 )
    {
      ApiSetEditionHandleHungWindow((__int64)a3, v32, v33, v34);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v23 = 0;
    }
    v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v35,
        *(void **)(v36 + 56728),
        4u,
        6u,
        0x2Au,
        (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
    }
    if ( LOBYTE(v43[0]) )
    {
      --*(_DWORD *)(*((_QWORD *)&v43[0] + 1) + 28LL);
    }
  }
}
