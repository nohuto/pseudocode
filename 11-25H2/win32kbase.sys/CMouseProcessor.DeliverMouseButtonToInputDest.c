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
  CMouseProcessor *v8; // rcx
  struct tagTHREADINFO *DelegateThreadInfo; // rax
  CMouseProcessor *v10; // rcx
  int v11; // r12d
  __int64 v12; // r15
  CMouseProcessor::CMouseEvent *v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v16; // esi
  __int64 v17; // r14
  struct tagWND *UserWindow; // rax
  __int64 v19; // r9
  __int64 v20; // rdx
  char v21; // di
  unsigned int v22; // r14d
  unsigned int v23; // esi
  __int64 v24; // r9
  __int64 v25; // r9
  int v26; // eax
  __int64 v27; // rdx
  char v28; // bl
  __int64 UserSessionState; // rax
  __int64 v30; // rdx
  char v31; // bl
  __int64 v32; // rax
  unsigned int ButtonMessage; // [rsp+60h] [rbp-69h]
  __int64 v35; // [rsp+70h] [rbp-59h] BYREF
  __int128 v36; // [rsp+78h] [rbp-51h]
  __int64 v37; // [rsp+88h] [rbp-41h]
  __int64 *v38; // [rsp+90h] [rbp-39h]
  __int128 v39[2]; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v40; // [rsp+D0h] [rbp+7h] BYREF
  int v41; // [rsp+D8h] [rbp+Fh]
  char v42; // [rsp+DCh] [rbp+13h]
  int v43; // [rsp+E0h] [rbp+17h]

  if ( !*(_DWORD *)a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4539);
    return;
  }
  if ( !CMouseProcessor::BufferInputDestinedForContainer(this, a2, a3) )
  {
    ButtonMessage = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
    LOBYTE(v39[0]) = 0;
    *((_QWORD *)&v39[0] + 1) = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v39, v7);
    CMouseProcessor::PostPendingMouseMoveToInputDest(v8, a3);
    DelegateThreadInfo = CInputDest::GetDelegateThreadInfo(a3);
    if ( DelegateThreadInfo )
    {
      CMouseProcessor::PostPendingMouseMove(v10, *((struct tagQ **)DelegateThreadInfo + 59));
    }
    v11 = 0;
    if ( *(_BYTE *)a4 )
    {
      v11 = 4;
    }
    if ( (*((_DWORD *)a3 + 26) & 4) != 0 )
    {
      v11 |= 0x40u;
    }
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)&v40);
      if ( !v42 && (unsigned int)(v43 - 1) <= 2 )
      {
        v11 |= 2u;
      }
      v12 = *((_QWORD *)a2 + 1);
      v35 = v12;
      v36 = 0LL;
      v37 = *(_QWORD *)(v12 + 112);
      v38 = &v40;
    }
    else
    {
      if ( CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2) )
      {
        v11 |= 2u;
      }
      v12 = *((_QWORD *)a2 + 1);
      v40 = *(_QWORD *)(v12 + 172);
      v41 = *(_DWORD *)(v12 + 180);
      v35 = v12;
      *((_QWORD *)&v36 + 1) = 0LL;
      *(_QWORD *)&v36 = (unsigned __int64)&v40 & -(__int64)(CMouseProcessor::CMouseEvent::UsingInjectorUIPI(v13) != 0);
      v37 = *(_QWORD *)(v12 + 112);
      v38 = 0LL;
    }
    v14 = *(_QWORD *)(v12 + 40);
    v15 = *(_QWORD *)(v12 + 96);
    v16 = *(_DWORD *)(v12 + 88);
    v17 = *((_QWORD *)a4 + 1);
    CMouseProcessor::CButtonEvent::GetMessageWParamInfo(a2);
    UserWindow = CInputDest::GetUserWindow(a3);
    ApiSetEditionPostInputMessage(
      (__int64)a3,
      (__int64)UserWindow,
      ButtonMessage,
      v19,
      v17,
      v16,
      v15,
      v14,
      v11,
      (__int64 *)(v12 + 120),
      (__int64)&v35);
    if ( LOBYTE(v39[0]) )
    {
      --*(_DWORD *)(*((_QWORD *)&v39[0] + 1) + 28LL);
    }
    v21 = 1;
    if ( *((_DWORD *)a2 + 8) == 2 )
    {
      CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)&v35, a3);
      v22 = *((_DWORD *)a2 + 6);
      v23 = (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) >> 7) & 1;
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v39);
        v26 = ApiSetEditionxxxReportMouseBreakToAccessibilityWithSourceIdentity(v22, (__int64)v39, v23, v25);
      }
      else
      {
        v39[0] = *(_OWORD *)(*((_QWORD *)a2 + 1) + 172LL);
        v26 = ApiSetEditionxxxReportMouseBreakToAccessibility(v22, v39, v23, v24);
      }
      if ( !v26 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v21 = 0;
        }
        v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v27);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v21,
            v28,
            *(void **)(UserSessionState + 56728),
            3u,
            6u,
            0x2Bu,
            (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
        }
        CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)&v35);
        return;
      }
      CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)&v35);
    }
    LOBYTE(v39[0]) = 0;
    *((_QWORD *)&v39[0] + 1) = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v39, v20);
    if ( *(_DWORD *)a3 && ButtonMessage == 513 )
    {
      ApiSetEditionHandleHungWindow((__int64)a3);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v21 = 0;
    }
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v31,
        *(void **)(v32 + 56728),
        4u,
        6u,
        0x2Cu,
        (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
    }
    if ( LOBYTE(v39[0]) )
    {
      --*(_DWORD *)(*((_QWORD *)&v39[0] + 1) + 28LL);
    }
  }
}
