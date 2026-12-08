/*
 * XREFs of UserKSTInitialize
 * Callers:
 *     NtKSTInitialize
 * Callees:
 *     ?ActivateInputProcessing@CInputThreadBase@@QEAA_NXZ
 *     ?ActivateKSTInputProcessing@KST@InputTraceLogging@@SAXXZ
 *     ?CreateInstance@IOCPDispatcher@@SAJPEAPEAV1@@Z
 *     ?DeclareThreadAsInput@CInputThreadBase@@QEAA_NXZ
 *     ?DeclareThreadAsKST@KST@InputTraceLogging@@SAXXZ
 *     ?DestroyEventHandles@CKernelSensorThread@@QEAAXXZ
 *     ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 *     ?InitializeEventHandles@CKernelSensorThread@@QEAAJPEAX0@Z
 *     ?RegisterThreadDispatcherObject@IOCPDispatcher@@QEAAJPEAX@Z
 *     ?RegisterThreadDispatcherObjectWithCallback@IOCPDispatcher@@QEAAJPEAXP6AX0@Z0@Z
 *     ?ShouldKSTInitializeHidSensor@@YA_NXZ
 *     ?UserKSTInitialize@KST@InputTraceLogging@@SAXXZ
 *     ActivateKSTInputProcessingHelper
 *     Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline
 *     IsRemoteConnection
 *     KSTIOCPDispatcher_Destroy
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PerfomInitialReadInputExplicitly
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall UserKSTInitialize(void *a1, void *a2)
{
  unsigned int v4; // edi
  char v5; // bp
  char v6; // dl
  char v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // bl
  char v14; // si
  __int64 v15; // rax
  char v16; // dl
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  bool v24; // si
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  void *v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rax
  int v34; // esi
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  void *v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rcx
  void *v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rcx
  void *v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rcx
  void *v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rax
  __int64 v53; // rcx
  void *v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rcx
  void *v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rcx
  void *v66; // rbx
  __int64 v67; // rdx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rcx
  void *v72; // rbx
  __int64 v73; // rdx
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rcx
  void *v78; // rbx
  __int64 v79; // rdx
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // r8
  __int64 v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rdx
  char v90; // bl
  char v91; // r14
  __int64 v92; // rax
  char v93; // dl

  v4 = 0;
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xAu,
      &WPP_6181c045148c302f15541ca47eaaa118_Traceguids);
  }
  InputTraceLogging::KST::UserKSTInitialize();
  InputTraceLogging::KST::DeclareThreadAsKST();
  UserSessionState = W32GetUserSessionState(v9, v8);
  if ( !CInputThreadBase::DeclareThreadAsInput(*(CInputThreadBase **)(UserSessionState + 3104)) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v13 = 0;
    }
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 56728),
        2u,
        2u,
        0xBu,
        &WPP_6181c045148c302f15541ca47eaaa118_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = 0;
    }
    if ( v16 || v5 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v5,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        2u,
        0xCu,
        &WPP_6181c045148c302f15541ca47eaaa118_Traceguids);
    }
    return 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20408) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 50);
  }
  v20 = W32GetUserSessionState(v19, v18);
  if ( (int)CKernelSensorThread::InitializeEventHandles(*(CKernelSensorThread **)(v20 + 3104), a1, a2) < 0
    || (v23 = W32GetUserSessionState(v22, v21),
        (int)IOCPDispatcher::CreateInstance((struct IOCPDispatcher **)(v23 + 20408)) < 0)
    || !ActivateKSTInputProcessingHelper() )
  {
    v24 = 0;
    goto LABEL_49;
  }
  v24 = 1;
  InputTraceLogging::KST::ActivateKSTInputProcessing();
  v27 = W32GetUserSessionState(v26, v25);
  CInputThreadBase::ActivateInputProcessing(*(CInputThreadBase **)(v27 + 3104));
  if ( (unsigned int)Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline() )
  {
    v30 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 3104);
    v31 = *(void **)(v30 + 48);
    v33 = W32GetUserSessionState(v30, v32);
    v34 = IOCPDispatcher::RegisterThreadDispatcherObject(*(IOCPDispatcher **)(v33 + 20408), v31);
    if ( v34 >= 0 )
    {
      v37 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 3104);
      v38 = *(void **)(v37 + 56);
      v40 = W32GetUserSessionState(v37, v39);
      v34 = IOCPDispatcher::RegisterThreadDispatcherObject(*(IOCPDispatcher **)(v40 + 20408), v38);
      if ( v34 >= 0 )
      {
        v41 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 3104);
        v42 = *(void **)(v41 + 64);
        v44 = W32GetUserSessionState(v41, v43);
        v34 = IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
                *(IOCPDispatcher **)(v44 + 20408),
                v42,
                (void (*)(void *))lambda_f1dbf5b859cb21575d425ff426ee0110_::_lambda_invoker_cdecl_,
                0LL);
        if ( v34 >= 0 )
        {
          v45 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 3104);
          v46 = *(void **)(v45 + 72);
          v48 = W32GetUserSessionState(v45, v47);
          v34 = IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
                  *(IOCPDispatcher **)(v48 + 20408),
                  v46,
                  (void (*)(void *))lambda_b25d21656dc2463c654c6dd90cfb67a0_::_lambda_invoker_cdecl_,
                  0LL);
          if ( v34 >= 0 )
          {
            v49 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 3104);
            v50 = *(void **)(v49 + 80);
            v52 = W32GetUserSessionState(v49, v51);
            v34 = IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
                    *(IOCPDispatcher **)(v52 + 20408),
                    v50,
                    (void (*)(void *))lambda_c816b0a8aa1c5c628adcc94c90280257_::_lambda_invoker_cdecl_,
                    0LL);
          }
        }
      }
    }
    v24 = v34 >= 0;
    if ( v24 )
    {
      goto LABEL_44;
    }
LABEL_49:
    KSTIOCPDispatcher_Destroy(v22, v21);
    v88 = W32GetUserSessionState(v87, v86);
    CKernelSensorThread::DestroyEventHandles(*(CKernelSensorThread **)(v88 + 3104));
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v90 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v90 = 0;
    }
    v91 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v90 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v92 = W32GetUserSessionState(WPP_GLOBAL_Control, v89);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v90,
        v91,
        *(void **)(v92 + 56728),
        2u,
        2u,
        0xDu,
        &WPP_6181c045148c302f15541ca47eaaa118_Traceguids);
    }
    goto LABEL_56;
  }
  v53 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 3104);
  v54 = *(void **)(v53 + 48);
  v56 = W32GetUserSessionState(v53, v55);
  IOCPDispatcher::RegisterThreadDispatcherObject(*(IOCPDispatcher **)(v56 + 20408), v54);
  v59 = *(_QWORD *)(W32GetUserSessionState(v58, v57) + 3104);
  v60 = *(void **)(v59 + 56);
  v62 = W32GetUserSessionState(v59, v61);
  IOCPDispatcher::RegisterThreadDispatcherObject(*(IOCPDispatcher **)(v62 + 20408), v60);
  v65 = *(_QWORD *)(W32GetUserSessionState(v64, v63) + 3104);
  v66 = *(void **)(v65 + 64);
  v68 = W32GetUserSessionState(v65, v67);
  IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
    *(IOCPDispatcher **)(v68 + 20408),
    v66,
    (void (*)(void *))lambda_f1dbf5b859cb21575d425ff426ee0110_::_lambda_invoker_cdecl_,
    0LL);
  v71 = *(_QWORD *)(W32GetUserSessionState(v70, v69) + 3104);
  v72 = *(void **)(v71 + 72);
  v74 = W32GetUserSessionState(v71, v73);
  IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
    *(IOCPDispatcher **)(v74 + 20408),
    v72,
    (void (*)(void *))lambda_b25d21656dc2463c654c6dd90cfb67a0_::_lambda_invoker_cdecl_,
    0LL);
  v77 = *(_QWORD *)(W32GetUserSessionState(v76, v75) + 3104);
  v78 = *(void **)(v77 + 80);
  v80 = W32GetUserSessionState(v77, v79);
  IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
    *(IOCPDispatcher **)(v80 + 20408),
    v78,
    (void (*)(void *))lambda_c816b0a8aa1c5c628adcc94c90280257_::_lambda_invoker_cdecl_,
    0LL);
LABEL_44:
  if ( (unsigned int)IsRemoteConnection(v22, v21, v35, v36) )
  {
    v83 = W32GetUserSessionState(v82, v81);
    CBaseInput::HandleTSRequest(*(CBaseInput **)(v83 + 3096), 0LL, v84);
  }
  PerfomInitialReadInputExplicitly(0LL, v81);
  if ( ShouldKSTInitializeHidSensor() )
  {
    PerfomInitialReadInputExplicitly(2LL, v85);
  }
LABEL_56:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v93 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v93 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v93 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v93,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xEu,
      &WPP_6181c045148c302f15541ca47eaaa118_Traceguids);
  }
  LOBYTE(v4) = v24;
  return v4;
}
