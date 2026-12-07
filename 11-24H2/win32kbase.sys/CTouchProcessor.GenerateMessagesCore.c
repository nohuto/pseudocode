/*
 * XREFs of ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 *     ?GenerateDeparturesForActivePointers@CTouchProcessor@@QEAA_NPEAURIMDEV@@@Z
 *     ?ProcessTouchpadInput@CTouchProcessor@@QEAAXPEAUCPointerInputFrame@@HH@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?CountMTNodesReadyForRouting@CTouchProcessor@@AEAAIPEBUCPointerInputFrame@@@Z
 *     ?CreateForHardwareDerivedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?FindNodeForPointerPromotion@CTouchProcessor@@AEAAPEBUCPointerInfoNode@@PEBUCPointerInputFrame@@@Z
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 *     ?GenerateDepartureMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateEnterMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateFrameMessages@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@@Z
 *     ?GenerateFrameMessages@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@_N@Z
 *     ?GeneratePointerInputMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KHHKKH@Z
 *     ?GenerateRoutedToMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GetPrevMsgId@CTouchProcessor@@AEAA_K_K@Z
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHK@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?NodeMatchesMTGeneration@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@H@Z
 *     ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 *     ?ProcessRoutedAwayList@CTouchProcessor@@AEAAXGHPEBUCPointerInputFrame@@KK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShouldGenerateMessagesForNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EditionProcessPointerInputAsMouse
 *     EtwTraceBeginPointerFrameMessageGeneration
 *     EtwTraceDwmManipulationFrameRouted
 *     EtwTraceDwmManipulationFrameStart
 *     EtwTraceEndPointerFrameMessageGeneration
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     isChildPartition
 *     IsInputThread
 *     IsPenIVEnabled
 *     IsPTPIVEnabled
 *     isRootPartition
 *     IsTouchIVEnabled
 *     IsTouchpadDevice
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LLL
 */

__int64 __fastcall CTouchProcessor::GenerateMessagesCore(
        PERESOURCE *this,
        unsigned int a2,
        int a3,
        int a4,
        const struct CPointerInputFrame *a5)
{
  int v7; // r12d
  unsigned int v8; // ebx
  char v9; // dl
  char v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  CTouchProcessor *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r8
  struct tagTHREADINFO *v18; // rax
  const struct CPointerInfoNode *v19; // rdi
  unsigned int i; // r14d
  int MessagesForNode; // eax
  unsigned __int64 v22; // rcx
  BOOL v23; // r14d
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r8
  BOOL v29; // edx
  struct tagTHREADINFO *v30; // rax
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rax
  int v45; // edi
  int v46; // r15d
  unsigned int v47; // r13d
  int v48; // r12d
  unsigned __int64 v49; // rbx
  unsigned int v50; // r14d
  CTouchProcessor *v51; // rcx
  CTouchProcessor *v52; // rcx
  struct CPointerMsgData *PrevMsgId; // rax
  int v54; // ecx
  int v55; // eax
  __int64 *v56; // rbx
  unsigned int j; // edi
  CTouchProcessor *v58; // rcx
  __int64 *v59; // rbx
  unsigned int k; // edi
  CTouchProcessor *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  struct DEVICEINFO *v68; // rax
  struct CPTPProcessor *Processor; // rax
  unsigned int v70; // r14d
  char v71; // di
  __int64 UserSessionState; // rax
  int v73; // r12d
  int v74; // r15d
  char v75; // r15
  char v76; // di
  __int64 v77; // rax
  unsigned int v78; // r13d
  __int64 v79; // rax
  unsigned __int64 v80; // rbx
  unsigned int v81; // edi
  CTouchProcessor *v82; // rcx
  __int64 v83; // rax
  __int64 *v84; // rbx
  unsigned int m; // edi
  CTouchProcessor *v86; // rcx
  LARGE_INTEGER v87; // rbx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // r8
  __int64 v92; // rdx
  __int64 v93; // r8
  __int64 v94; // r9
  __int64 v95; // r8
  const struct CPointerInfoNode *NodeForPointerPromotion; // rax
  CTouchProcessor *v97; // rcx
  const struct CPointerInfoNode *v98; // rdi
  _DWORD *v99; // rdx
  unsigned __int16 v100; // bx
  struct tagTHREADINFO *v101; // rax
  __int64 v102; // r14
  ULONG_PTR v103; // rax
  unsigned __int16 v104; // di
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // r8
  __int64 v108; // r9
  void (__fastcall *v109)(__int64, _QWORD, _QWORD, __int128 *); // rax
  unsigned __int16 v110; // di
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // r9
  int (*v115)(void); // rax
  __int64 v116; // r9
  char v117; // dl
  char v118; // r8
  __int64 v120; // [rsp+20h] [rbp-E0h]
  __int64 v121; // [rsp+28h] [rbp-D8h]
  __int64 v122; // [rsp+38h] [rbp-C8h]
  int v124; // [rsp+68h] [rbp-98h]
  int v127; // [rsp+74h] [rbp-8Ch]
  int v128; // [rsp+7Ch] [rbp-84h]
  unsigned int v129[2]; // [rsp+88h] [rbp-78h]
  struct CEResourceLock *v131; // [rsp+98h] [rbp-68h]
  void **v132; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v133[3]; // [rsp+A8h] [rbp-58h] BYREF
  PERESOURCE *v134[6]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v135; // [rsp+F0h] [rbp-10h] BYREF
  const struct CPointerInputFrame *v136; // [rsp+F8h] [rbp-8h]
  void (__fastcall *v137)(struct CPointerInputFrame *); // [rsp+100h] [rbp+0h]
  __int128 v138; // [rsp+108h] [rbp+8h] BYREF
  int v139; // [rsp+118h] [rbp+18h]
  _BYTE v140[24]; // [rsp+120h] [rbp+20h] BYREF

  v7 = a2;
  *(_QWORD *)v129 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v8 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x48u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  v131 = (struct CEResourceLock *)(this + 4);
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2419);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(this, *((_DWORD *)a5 + 10)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2420);
  }
  if ( IsInputThread(v12, v11, v13) && *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 20000) )
  {
    if ( !a4 )
    {
      if ( (unsigned int)CTouchProcessor::CountMTNodesReadyForRouting(v15, a5) )
      {
        EtwTraceDwmManipulationFrameStart(*((unsigned int *)a5 + 10), *((_DWORD *)a5 + 12), v17);
        v18 = PtiCurrent();
        v135 = *((_QWORD *)v18 + 48);
        *((_QWORD *)v18 + 48) = &v135;
        v136 = a5;
        v137 = CTouchProcessor::DereferencePointerInputFrameAndMessageData;
        CTouchProcessor::ForwardInputToManipulationThread((__int64)this, (__int64)a5, 0);
        *((_QWORD *)PtiCurrent() + 48) = v135;
      }
      goto LABEL_26;
    }
  }
  else if ( !a4 )
  {
    goto LABEL_26;
  }
  v19 = (const struct CPointerInfoNode *)*((_QWORD *)a5 + 30);
  for ( i = 0; i < *((_DWORD *)a5 + 12); v8 = (unsigned int)v15 )
  {
    MessagesForNode = CTouchProcessor::ShouldGenerateMessagesForNode(v15, a5, v19, a4);
    v15 = (CTouchProcessor *)(v8 + 1);
    if ( !MessagesForNode )
    {
      v15 = (CTouchProcessor *)v8;
    }
    v19 = (const struct CPointerInfoNode *)((char *)v19 + 480);
    ++i;
  }
  EtwTraceDwmManipulationFrameRouted(*((unsigned int *)a5 + 10), v8, v16);
LABEL_26:
  v22 = -(*((_DWORD *)a5 + 57) & 1);
  v23 = (*((_DWORD *)a5 + 57) & 1) == 0;
  if ( (*((_DWORD *)a5 + 57) & 1) != 0 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *(LARGE_INTEGER *)((char *)a5 + (isChildPartition(v26, v25, v27) ? 0x48 : 0) + 120) = PerformanceCounter;
    InputTraceLogging::TelemetryDebug::Pointer::GenerateFrameMessages(
      (const struct CPointerInputFrame *)((char *)a5 + 72),
      *((_DWORD *)a5 + 57) & 1,
      v28);
    v29 = v23;
    goto LABEL_33;
  }
  if ( (*((_DWORD *)a5 + 57) & 8) != 0 )
  {
    v30 = PtiCurrent();
    v135 = *((_QWORD *)v30 + 48);
    *((_QWORD *)v30 + 48) = &v135;
    v137 = CTouchProcessor::DereferencePointerInputFrameAndMessageData;
    v136 = a5;
    CTouchProcessor::ProcessPrimaryDown(this, a5, a4 != 0);
    v22 = (unsigned __int64)PtiCurrent();
    *(_QWORD *)(v22 + 384) = v135;
LABEL_31:
    v29 = v23;
    if ( (*((_DWORD *)a5 + 57) & 2) != 0 && !a4 )
    {
      goto LABEL_134;
    }
    goto LABEL_33;
  }
  v29 = (*((_DWORD *)a5 + 57) & 1) == 0;
  if ( (*((_DWORD *)a5 + 57) & 1) == 0 )
  {
    goto LABEL_31;
  }
LABEL_33:
  if ( v29 )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v132, "GenerateFrameMessages", 0LL);
    EtwTraceBeginPointerFrameMessageGeneration(*((unsigned int *)a5 + 10), *((_DWORD *)a5 + 12), v31);
    if ( isRootPartition(v33, v32, v34)
      && (IsTouchIVEnabled(v36, v35, v37) || IsPenIVEnabled(v39, v38, v40) || IsPTPIVEnabled(v42, v41, v43)) )
    {
      CTouchProcessor::CheckandDeliverContainerInput(this, a5, v7, a4);
    }
    v44 = *((unsigned int *)a5 + 12);
    v128 = 0;
    v45 = 0;
    v124 = 0;
    v46 = 0;
    v127 = 0;
    v47 = 0;
    v48 = 0;
    v49 = *((_QWORD *)a5 + 30);
    v50 = 0;
    if ( (_DWORD)v44 )
    {
      do
      {
        v51 = (CTouchProcessor *)(*((_QWORD *)a5 + 30) + 480 * v44);
        if ( v49 >= (unsigned __int64)v51 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2573);
        }
        if ( (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                             v51,
                             a5,
                             (const struct CPointerInfoNode *)v49,
                             a4) )
        {
          PrevMsgId = CTouchProcessor::GetPrevMsgId(v52, *(_QWORD *)(v49 + 16));
          CTouchProcessor::ProcessAndUnreferencePreviousInput(
            (CTouchProcessor *)this,
            (const struct CPointerInfoNode *)v49,
            (__int64)PrevMsgId,
            v129[0],
            a2,
            a3);
          v54 = *(_DWORD *)v49;
          if ( (*(_DWORD *)v49 & 0x1000) == 0 )
          {
            if ( (v54 & 8) != 0 )
            {
              if ( __CFSHR__(v54, 7) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2595);
              }
              ++v45;
            }
            else if ( __CFSHR__(v54, 7) )
            {
              ++v48;
            }
            v55 = *(_DWORD *)(v49 + 180);
            if ( (v55 & 1) != 0 )
            {
              ++v46;
            }
            if ( (v55 & 2) == 0 )
            {
              ++v128;
            }
            if ( (v55 & 0x10000) != 0 )
            {
              ++v47;
            }
            else if ( (v55 & 0x40000) != 0 )
            {
              ++v127;
            }
            else
            {
              if ( (v55 & 0x20000) == 0 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2620);
              }
              ++v124;
            }
          }
        }
        v44 = *((unsigned int *)a5 + 12);
        v49 += 480LL;
        ++v50;
      }
      while ( v50 < (unsigned int)v44 );
      if ( v45 || v48 || v46 )
      {
        v56 = (__int64 *)*((_QWORD *)a5 + 30);
        for ( j = 0; j < (unsigned int)v44; ++j )
        {
          v58 = (CTouchProcessor *)(*((_QWORD *)a5 + 30) + 480 * v44);
          if ( v56 >= (__int64 *)v58 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2641);
          }
          if ( (*(_DWORD *)v56 & 0x1000) == 0
            && (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                               v58,
                               a5,
                               (const struct CPointerInfoNode *)v56,
                               a4) )
          {
            CTouchProcessor::GenerateEnterMessages((CTouchProcessor *)this, a5, j, v56[2], v129[0], a2, a3);
          }
          v44 = *((unsigned int *)a5 + 12);
          v56 += 60;
        }
        if ( v48 )
        {
          v59 = (__int64 *)*((_QWORD *)a5 + 30);
          for ( k = 0; k < (unsigned int)v44; ++k )
          {
            v61 = (CTouchProcessor *)(*((_QWORD *)a5 + 30) + 480 * v44);
            if ( v59 >= (__int64 *)v61 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2670);
            }
            if ( (*(_DWORD *)v59 & 0x1000) == 0
              && (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                                 v61,
                                 a5,
                                 (const struct CPointerInfoNode *)v59,
                                 a4) )
            {
              CTouchProcessor::GenerateRoutedToMessages(this, a5, k, v59[2], v129[0], a2, a3);
            }
            v44 = *((unsigned int *)a5 + 12);
            v59 += 60;
          }
        }
      }
    }
    if ( IsTouchpadDevice(*((_QWORD *)a5 + 8)) )
    {
      if ( isRootPartition(v63, v62, v64) )
      {
        if ( IsPTPIVEnabled(v66, v65, v67) )
        {
          if ( v47 )
          {
            v68 = (struct DEVICEINFO *)HMValidateHandleNoSecure(*((_QWORD *)a5 + 8), 19);
            Processor = CPTPProcessorFactory::GetProcessor(v68);
            if ( Processor )
            {
              *((_DWORD *)Processor + 97) &= ~2u;
              *((_DWORD *)Processor + 96) = 0;
            }
          }
        }
      }
      v70 = 0;
      if ( (*((_DWORD *)a5 + 57) & 8) != 0 && v47 > 1 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          LOBYTE(v70) = 1;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (v71 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v71 = 0;
        }
        if ( (_BYTE)v70 || v71 )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v65, v67);
          v73 = v127;
          WPP_RECORDER_AND_TRACE_SF_LLL(
            WPP_GLOBAL_Control->Logger,
            v70,
            v71,
            *(void **)(UserSessionState + 56728),
            v120,
            v121,
            0x49u,
            v122);
        }
        else
        {
          v73 = v127;
        }
        v70 = 0x2000;
        v74 = a4;
        CTouchProcessor::GeneratePointerInputMessages((CTouchProcessor *)this, a5, v129[0], a2, a3, 0x2000u, 0, a4);
      }
      else
      {
        v74 = a4;
        v73 = v127;
      }
      if ( !v124 && v47 && v73 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v75 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v75 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (v76 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v76 = 0;
        }
        if ( v75 || v76 )
        {
          v77 = W32GetUserSessionState(WPP_GLOBAL_Control, v65, v67);
          WPP_RECORDER_AND_TRACE_SF_LLL(
            WPP_GLOBAL_Control->Logger,
            v75,
            v76,
            *(void **)(v77 + 56728),
            v120,
            v121,
            0x4Au,
            v122);
        }
        v74 = a4;
        CTouchProcessor::GeneratePointerInputMessages((CTouchProcessor *)this, a5, v129[0], a2, a3, 0x10000u, v70, a4);
        v70 |= 0x10000u;
      }
    }
    else
    {
      v73 = v127;
      v70 = 0;
      v74 = a4;
    }
    v78 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    CTouchProcessor::GeneratePointerInputMessages((CTouchProcessor *)this, a5, v129[0], a2, a3, 0, v70, v74);
    if ( v73 )
    {
      v79 = *((unsigned int *)a5 + 12);
      v80 = *((_QWORD *)a5 + 30);
      v81 = 0;
      if ( (_DWORD)v79 )
      {
        do
        {
          v82 = (CTouchProcessor *)(*((_QWORD *)a5 + 30) + 480 * v79);
          if ( v80 >= (unsigned __int64)v82 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2828);
          }
          if ( (*(_DWORD *)v80 & 0x1000) == 0
            && (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                               v82,
                               a5,
                               (const struct CPointerInfoNode *)v80,
                               v74)
            && (*(_DWORD *)(v80 + 180) & 0x40000) != 0 )
          {
            CTouchProcessor::ProcessRoutedAwayList(
              (CTouchProcessor *)this,
              *(_WORD *)(v80 + 172),
              1,
              a5,
              v81,
              (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
          }
          v79 = *((unsigned int *)a5 + 12);
          v80 += 480LL;
          ++v81;
        }
        while ( v81 < (unsigned int)v79 );
        v78 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      }
    }
    if ( v128 )
    {
      v83 = *((unsigned int *)a5 + 12);
      v84 = (__int64 *)*((_QWORD *)a5 + 30);
      for ( m = 0; m < (unsigned int)v83; ++m )
      {
        v86 = (CTouchProcessor *)(*((_QWORD *)a5 + 30) + 480 * v83);
        if ( v84 >= (__int64 *)v86 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2857);
        }
        if ( (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                             v86,
                             a5,
                             (const struct CPointerInfoNode *)v84,
                             v74) )
        {
          CTouchProcessor::GenerateDepartureMessage(this, a5, m, v84[2], v78, a2, a3);
        }
        v83 = *((unsigned int *)a5 + 12);
        v84 += 60;
      }
    }
    v87 = KeQueryPerformanceCounter(0LL);
    *(LARGE_INTEGER *)((char *)a5 + (isChildPartition(v89, v88, v90) ? 0x48 : 0) + 120) = v87;
    InputTraceLogging::TelemetryDebug::Pointer::GenerateFrameMessages(
      (const struct CPointerInputFrame *)((char *)a5 + 72),
      0LL,
      v91);
    InputTraceLogging::Pointer::GenerateFrameMessages(a5, v92, v93, v94);
    EtwTraceEndPointerFrameMessageGeneration(*((unsigned int *)a5 + 10), *((_DWORD *)a5 + 12), v95);
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v132);
    v7 = a2;
  }
LABEL_134:
  NodeForPointerPromotion = CTouchProcessor::FindNodeForPointerPromotion((CTouchProcessor *)v22, a5);
  v98 = NodeForPointerPromotion;
  if ( NodeForPointerPromotion && (unsigned int)CTouchProcessor::NodeMatchesMTGeneration(v97, NodeForPointerPromotion) )
  {
    v100 = (v7 != 0) | (a3 != 0 ? 2 : 0) | ((*v99 & 0x8000u) >> 13) | ((*v99 & 0x10000u) >> 13) | ((*v99 & 0x40u) >> 2);
    if ( v99[44] != *((_DWORD *)a5 + 10) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2899);
    }
    v101 = PtiCurrent();
    v102 = (__int64)v98 + 168;
    v133[0] = *((_QWORD *)v101 + 48);
    *((_QWORD *)v101 + 48) = v133;
    v133[2] = CTouchProcessor::DereferencePointerInputFrameAndMessageData;
    v133[1] = a5;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v7 )
      {
        v103 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(
                 (unsigned int *)(*(_QWORD *)(*((_QWORD *)a5 + 32) + 16LL) + 392LL),
                 (ULONG_PTR)v140);
      }
      else
      {
        v103 = UIPrivilegeIsolation::SourceSecurityIdentity::CreateForHardwareDerivedInput((ULONG_PTR)&v135);
      }
      v138 = *(_OWORD *)v103;
      v139 = *(_DWORD *)(v103 + 16);
      CInpUnlockGuardExclusive::CInpUnlockGuardExclusive((CInpUnlockGuardExclusive *)v134, v131, 0LL);
      v104 = *((_WORD *)v98 + 80);
      v109 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                        v106,
                                                                                        v105,
                                                                                        v107,
                                                                                        v108)
                                                                                    + 48)
                                                                        + 6344LL);
      if ( v109 )
      {
        v109(v102, v104, v100, &v138);
      }
    }
    else
    {
      CInpUnlockGuardExclusive::CInpUnlockGuardExclusive((CInpUnlockGuardExclusive *)v134, v131, 0LL);
      v110 = *((_WORD *)v98 + 80);
      v115 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v112, v111, v113, v114) + 48) + 6328LL);
      if ( v115 && v115() >= 0 )
      {
        EditionProcessPointerInputAsMouse(v102, v110, v100, v116);
      }
    }
    CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v134);
    *((_QWORD *)PtiCurrent() + 48) = v133[0];
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v117 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v117 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v118 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v118 = 0;
  }
  if ( v117 || v118 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v117,
      v118,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x4Bu,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  return 1LL;
}
