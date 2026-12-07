/*
 * XREFs of ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callers:
 *     ?CleanupManipulationThreadData@CTouchProcessor@@QEAAXXZ
 *     NtUserSetManipulationInputTarget
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CheckFreeOnDeparture@CTouchProcessor@@AEAAXG@Z
 *     ?FindAndReferenceFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?FindValidNodeInFrame@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@GPEAK@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?HandleResultFromUserMode@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAX_NPEAUCInputPointerNode@@AEBVCInputDest@@@Z
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsPrimaryDown@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 *     ?ProcessEnterLeave@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?ProcessQFrameNode@CTouchProcessor@@QEAAXPEAUCPointerQFrame@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?ProcessRoutedAwayList@CTouchProcessor@@AEAAXGHPEBUCPointerInputFrame@@KK@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferencePreviousFrameByDeviceInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEBU2@@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?SetPointerCapture@CTouchProcessor@@QEAAH_KAEBVCInputDest@@W4CPointerCaptureMode@@HH@Z
 *     ?SetupQFrame@CTouchProcessor@@QEAAPEAUCPointerQFrame@@PEAUCPointerInputFrame@@_KAEBVCInputDest@@H@Z
 *     ?SetupQFramePostMT@CTouchProcessor@@QEAAPEAUCPointerQFrame@@PEAUCPointerInputFrame@@PEAPEAU2@_KVCInputDest@@H@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     __security_check_cookie
 *     ApiSetEditionGetInputDelegate
 *     ApiSetSetManipulationInputTargetTransform
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::SetManipulationInputTarget(
        CTouchProcessor *this,
        int a2,
        unsigned int a3,
        unsigned int *a4,
        void *a5,
        struct TELEMETRY_POINTER_FRAME_TIMES *a6,
        int a7)
{
  CTouchProcessor *v8; // r15
  char v9; // si
  char v10; // dl
  char v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // r13
  char v18; // bl
  char v19; // di
  __int64 UserSessionState; // rax
  char v21; // dl
  int v23; // ebx
  bool v24; // al
  unsigned int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // r8
  CTouchProcessor *v28; // rcx
  struct CPointerQFrame *v29; // rax
  int v30; // r8d
  int v31; // r12d
  __int64 v32; // rdi
  int v33; // r12d
  __int64 i; // rdx
  CPointerInfoNode *v35; // rcx
  __int64 v36; // r8
  unsigned int v37; // r9d
  __int16 v38; // bx
  bool IsLockedShared; // al
  __int64 v40; // r8
  __int64 v41; // rdx
  char *v42; // rax
  char *j; // r15
  unsigned int v44; // ebx
  __int64 v45; // rdx
  __int64 v46; // r8
  int *v47; // rbx
  int v48; // eax
  int v49; // ecx
  __int64 v50; // r8
  __int16 v51; // r12
  __int64 v52; // rdx
  __int64 v53; // r8
  struct CPointerInfoNode *ValidNodeInFrame; // r15
  __int64 v55; // r8
  bool v56; // zf
  __int64 v57; // r15
  __int64 v58; // rax
  CInputDest *v59; // rax
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r15
  struct CPointerQFrame *v63; // rbx
  __int64 v64; // rcx
  unsigned int v65; // eax
  unsigned int v66; // edi
  CPointerInfoNode *v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rbx
  unsigned int MessagesCore; // edi
  __int64 v71; // r8
  int v72; // ecx
  int v73; // ecx
  __int64 v74; // rdx
  int v75; // ecx
  __int64 v76; // rdx
  __int64 v77; // r8
  unsigned int v78; // [rsp+40h] [rbp-C0h]
  int v79; // [rsp+44h] [rbp-BCh]
  const struct CPointerInputFrame *v81; // [rsp+50h] [rbp-B0h]
  int v82; // [rsp+78h] [rbp-88h]
  int v83; // [rsp+94h] [rbp-6Ch]
  int v84; // [rsp+98h] [rbp-68h]
  struct CPointerQFrame *v86; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int *v87; // [rsp+C0h] [rbp-40h]
  PERESOURCE *v88[4]; // [rsp+C8h] [rbp-38h] BYREF
  char v89; // [rsp+E8h] [rbp-18h]
  PERESOURCE *v90; // [rsp+F0h] [rbp-10h]
  _OWORD v91[7]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v92[7]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v93[14]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v94; // [rsp+250h] [rbp+150h]
  char v95[128]; // [rsp+260h] [rbp+160h] BYREF
  __int128 v96; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int128 v97; // [rsp+2F0h] [rbp+1F0h]
  __int128 v98; // [rsp+300h] [rbp+200h]
  __int128 v99; // [rsp+310h] [rbp+210h]
  __int128 v100; // [rsp+320h] [rbp+220h]
  __int128 v101; // [rsp+330h] [rbp+230h] BYREF
  __int128 v102; // [rsp+340h] [rbp+240h]
  _DWORD v103[28]; // [rsp+360h] [rbp+260h] BYREF
  _BYTE v104[128]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v8 = this;
  v87 = a4;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x4Fu,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v88[0] = 0LL;
  v90 = (PERESOURCE *)((char *)v8 + 32);
  v89 = 0;
  ExEnterCriticalRegionAndAcquireResourceExclusive(*((PERESOURCE *)v8 + 4));
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v88, v12, v13);
  v17 = CTouchProcessor::FindAndReferenceFrameById((__int64)v8, a2, 4);
  if ( !v17 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v18 = 0;
    }
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(UserSessionState + 56728),
        2u,
        4u,
        0x50u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    UserSetLastError(87);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v21 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x51u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    CInpLockGuardExclusive::~CInpLockGuardExclusive(v88);
    return 0LL;
  }
  if ( a7 && a5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3280);
  }
  *(_OWORD *)(v17 + 9) = *(_OWORD *)a6;
  *(_OWORD *)(v17 + 11) = *((_OWORD *)a6 + 1);
  *(_OWORD *)(v17 + 13) = *((_OWORD *)a6 + 2);
  *(_OWORD *)(v17 + 15) = *((_OWORD *)a6 + 3);
  *(_OWORD *)(v17 + 17) = *((_OWORD *)a6 + 4);
  *(_OWORD *)(v17 + 19) = *((_OWORD *)a6 + 5);
  *(_OWORD *)(v17 + 21) = *((_OWORD *)a6 + 6);
  *(_OWORD *)(v17 + 23) = *((_OWORD *)a6 + 7);
  *(_OWORD *)(v17 + 25) = *((_OWORD *)a6 + 8);
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v15, (__int64)v17) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3286);
  }
  if ( !v17[32] )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3287);
  }
  v23 = *(_DWORD *)(v17[30] + 168LL);
  if ( v23 == 6 || !v23 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3290);
  }
  v84 = -__CFSHR__(*(_DWORD *)(v17[32] + 368LL), 4);
  v83 = -__CFSHR__(*(_DWORD *)(v17[32] + 368LL), 5);
  memset(v93, 0, sizeof(v93));
  v94 = 0;
  memset(v103, 0, sizeof(v103));
  v82 = 0;
  v24 = CSpatialProcessor::ResolveInputSinkToINPUTDEST(a5, v23, (struct tagINPUTDEST *)v103);
  v25 = 0;
  if ( v24 )
  {
    v82 = -(v103[4] & 1);
    CInputDest::CInputDest((CInputDest *)v104, (const struct tagINPUTDEST *)v103);
    CInputDest::operator=((CInputDest *)v93, (CInputDest *)v104);
    CInputDest::~CInputDest((CInputDest *)v104, v26, v27);
  }
  v81 = CTouchProcessor::ReferencePreviousFrameByDeviceInt((PERESOURCE *)v8, (const struct CPointerInputFrame *)v17);
  v29 = CTouchProcessor::SetupQFrame(v28, (struct CPointerInputFrame *)v17, -1LL, (const struct CInputDest *)v93, 0);
  v86 = v29;
  if ( v29 )
  {
    if ( *(_DWORD *)v29 != -1 )
    {
      goto LABEL_47;
    }
    v30 = 3334;
  }
  else
  {
    v30 = 3331;
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v30);
LABEL_47:
  v79 = 0;
  v31 = 0;
  v78 = 0;
  if ( !*((_DWORD *)v17 + 12) )
  {
    goto LABEL_152;
  }
  do
  {
    v32 = v17[30] + 520LL * v25;
    CInputDest::CInputDest((CInputDest *)&v96, (const struct CInputDest *)v93);
    v33 = 0;
    if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v32)
      && CPointerInfoNode::IsForManipulationThread(v35)
      && (*(_DWORD *)(v32 + 4) & 0x200) == 0 )
    {
      v36 = (__int64)v87;
      for ( i = v37; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
      {
        if ( v87[(unsigned int)i] == *(unsigned __int16 *)(v32 + 172) )
        {
          v38 = *(_WORD *)(v32 + 172);
          IsLockedShared = tagDomLock::IsLockedShared((PERESOURCE *)v8 + 4);
          v41 = 0LL;
          if ( !IsLockedShared )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8549);
            v41 = 0LL;
          }
          v42 = (char *)v8 + 64;
          for ( j = (char *)*((_QWORD *)v8 + 8); ; j = *(char **)j )
          {
            if ( j == v42 )
            {
              v44 = 0;
              j = 0LL;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3357);
              CInputDest::~CInputDest((CInputDest *)&v96, v45, v46);
              goto LABEL_94;
            }
            if ( *((_WORD *)j + 16) == v38 )
            {
              break;
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)j + 9);
          if ( *((int *)j + 9) < 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3363);
            v41 = 0LL;
          }
          v47 = (int *)(j + 296);
          if ( (*(_DWORD *)v32 & 4) != 0 && *v47 == 2 )
          {
            if ( (_DWORD)v96 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3374);
              v41 = 0LL;
            }
            if ( a7 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3375);
            }
            CInputDest::~CInputDest((CInputDest *)&v96, v41, v40);
          }
          else
          {
            if ( (*(_DWORD *)(v32 + 4) & 0x80u) != 0 || HIDWORD(v101) || (v48 = 2, a7) )
            {
              v48 = 1;
            }
            *((_DWORD *)j + 74) = v48;
          }
          v49 = *v47;
          v44 = 0;
          if ( HIDWORD(v101) )
          {
            if ( v49 != 1 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3396);
            }
            if ( !CInputDest::IsCompositionInput((CInputDest *)&v96) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3397);
            }
            if ( (*(_DWORD *)v32 & 0x400) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3398);
            }
            if ( (*(_DWORD *)v32 & 0x100) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3399);
            }
            if ( *(_DWORD *)(v32 + 144) != 1 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3400);
            }
            *(_DWORD *)(v32 + 4) |= 0x80u;
            v50 = *(_QWORD *)(v32 + 248);
            v91[0] = v96;
            v91[2] = v98;
            v91[1] = v97;
            v91[4] = v100;
            v91[3] = v99;
            v91[6] = v102;
            v91[5] = v101;
            v33 = ApiSetSetManipulationInputTargetTransform(v91, (__int64)a5, v50, v32 + 160, v82);
          }
          else if ( v49 == 2 )
          {
            if ( (*(_DWORD *)(v32 + 4) & 0x80u) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3413);
            }
            if ( (_DWORD)v96 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3414);
            }
            CInputDest::operator=((__int64)&v96, v32 + 392, v40);
            *(_DWORD *)v32 &= 0xFFFFFAFF;
            *(_DWORD *)(v32 + 144) = 0;
          }
LABEL_94:
          InputTraceLogging::Pointer::HandleResultFromUserMode(
            (const struct CPointerInputFrame *)v17,
            (const struct tagPOINTEREVENTINT *)(v32 + 160),
            a5,
            a7 != 0,
            (struct CInputPointerNode *)j,
            (const struct CInputDest *)&v96);
          if ( !(_DWORD)v96 )
          {
            v51 = *(_WORD *)(v32 + 172);
            if ( v81
              && (ValidNodeInFrame = CTouchProcessor::FindValidNodeInFrame((PERESOURCE *)this, v81, v51, 0LL)) != 0LL
              && (*(_QWORD *)(v32 + 192) = 0LL,
                  CInputDest::~CInputDest((CInputDest *)(v32 + 392), v52, v53),
                  *(_DWORD *)(v32 + 4) |= 0x200u,
                  CTouchProcessor::ProcessEnterLeave((PERESOURCE *)this, v81, (struct CPointerInfoNode *)v32),
                  (*(_DWORD *)ValidNodeInFrame & 0x80u) == 0) )
            {
              v55 = *((_QWORD *)ValidNodeInFrame + 2);
              v8 = this;
              CTouchProcessor::ProcessAndUnreferencePreviousInput(
                this,
                (const struct CPointerInfoNode *)v32,
                v55,
                (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
                v84,
                v83);
            }
            else
            {
              v8 = this;
            }
            v25 = v78;
            if ( (*(_DWORD *)(v32 + 180) & 0x40000) != 0 )
            {
              CTouchProcessor::ProcessRoutedAwayList(
                v8,
                v51,
                1,
                (const struct CPointerInputFrame *)v17,
                v78,
                (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
            }
            CTouchProcessor::FreePointerInfoNodeInt((__int64)v8, (__int64)v17, v78);
            CTouchProcessor::CheckFreeOnDeparture((PERESOURCE *)v8, v51);
            v56 = HIDWORD(v101) == 0;
            goto LABEL_137;
          }
          v57 = 0LL;
          if ( HIDWORD(v101) )
          {
            v58 = (_QWORD)v101 ? *(_QWORD *)(v101 + 16) : 0LL;
            if ( v58 )
            {
              v57 = *(_QWORD *)(v58 + 472);
            }
          }
          LOBYTE(v44) = v81 != 0LL;
          v59 = CInputDest::CInputDest((CInputDest *)v95, (const struct CInputDest *)&v96);
          v62 = CTouchProcessor::SetupQFramePostMT(v60, (__int64)v17, (__int64 *)&v86, v57, v59, v44);
          if ( !v62 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3536);
          }
          *(_DWORD *)(v32 + 4) |= 0x200u;
          v63 = v86;
          v79 = 1;
          if ( v86 )
          {
            if ( *(_DWORD *)(v32 + 8) != *(_DWORD *)v86 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3549);
            }
            if ( !*((_DWORD *)v63 + 34) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3550);
            }
            *(_DWORD *)(v32 + 8) = *(_DWORD *)v62;
            ++*(_DWORD *)(v62 + 136);
            --*((_DWORD *)v63 + 34);
          }
          v64 = 0LL;
          if ( (v96 & 4) != 0 )
          {
            if ( HIDWORD(v101) == 1 || HIDWORD(v101) == 2 )
            {
              if ( (_QWORD)v101 )
              {
                v64 = *(_QWORD *)v101;
              }
              else
              {
                v64 = 0LL;
              }
            }
          }
          else if ( (v96 & 2) != 0 )
          {
            v64 = *((_QWORD *)&v97 + 1);
          }
          *(_QWORD *)(v32 + 192) = v64;
          CInputDest::operator=(v32 + 392, (__int64)&v96, v61);
          if ( (unsigned int)CPointerInfoNode::IsPrimaryDown((CPointerInfoNode *)v32) && *(_DWORD *)(v32 + 24) )
          {
            *(_DWORD *)(v32 + 496) = *(_DWORD *)(v32 + 128);
          }
          if ( v33 )
          {
            *(_DWORD *)(v32 + 180) |= 0x400000u;
          }
          if ( HIDWORD(v101) )
          {
            v92[0] = v96;
            v92[2] = v98;
            v92[1] = v97;
            v92[4] = v100;
            v92[3] = v99;
            v92[6] = v102;
            v92[5] = v101;
            if ( ApiSetEditionGetInputDelegate(v92) )
            {
              *(_DWORD *)v32 |= 0x100000u;
            }
          }
          CTouchProcessor::ProcessQFrameNode(
            (PERESOURCE *)this,
            (struct CPointerQFrame *)v62,
            v81,
            (struct CPointerInfoNode *)v32);
          if ( *(_DWORD *)v62 == -1 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3583);
          }
          v25 = v78;
          v37 = 0;
          v8 = this;
          break;
        }
      }
    }
    v56 = HIDWORD(v101) == v37;
LABEL_137:
    if ( !v56 )
    {
      HMAssignmentUnlock((__int64 *)&v101, i, v36);
    }
    v65 = *((_DWORD *)v17 + 12);
    v78 = ++v25;
  }
  while ( v25 < v65 );
  v31 = v79;
  v25 = 0;
  if ( v79 )
  {
    v66 = 0;
    if ( v65 )
    {
      do
      {
        if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)(v17[30] + 520LL * v66))
          && CPointerInfoNode::IsForManipulationThread(v67)
          && (*(_DWORD *)(v68 + 4) & 0x200) != 0 )
        {
          v69 = v17[31] + 160LL * *(unsigned int *)(v68 + 8);
          if ( *(_QWORD *)(v69 + 8) == -1LL
            || (*(_DWORD *)(v69 + 140) & 0x10) != 0
            || (CTouchProcessor::TryCoalesceQFrame(
                  (PERESOURCE *)v8,
                  (struct CPointerInputFrame *)v17,
                  v81,
                  (const struct CPointerQFrame *)v69),
                (*(_DWORD *)(v69 + 140) & 0x10) != 0) )
          {
            v25 = 0;
          }
          else
          {
            v25 = 0;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3611);
          }
        }
        ++v66;
      }
      while ( v66 < *((_DWORD *)v17 + 12) );
    }
  }
  else
  {
LABEL_152:
    if ( LODWORD(v93[0]) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3587);
    }
  }
  if ( v81 )
  {
    CTouchProcessor::UnreferenceFrameInt((PERESOURCE *)v8, (__int64)v81);
  }
  if ( v31 )
  {
    MessagesCore = CTouchProcessor::GenerateMessagesCore(
                     (PERESOURCE *)v8,
                     v84,
                     v83,
                     1,
                     (const struct CPointerInputFrame *)v17);
    if ( *((_DWORD *)v17 + 12) )
    {
      do
      {
        v71 = v17[30] + 520LL * v25;
        v72 = *(_DWORD *)(v71 + 4);
        if ( (v72 & 0x200) != 0 && (v72 & 0x400) == 0 )
        {
          v73 = v72 | 0x400;
          v74 = *(_QWORD *)(v71 + 16);
          *(_DWORD *)(v71 + 4) = v73;
          if ( v74 )
          {
            if ( (v73 & 0x80u) != 0 )
            {
              v75 = *(_DWORD *)(v71 + 180);
              if ( (v75 & 4) != 0 )
              {
                CTouchProcessor::SetPointerCapture(
                  (PERESOURCE *)v8,
                  v74,
                  (_DWORD *)(v71 + 392),
                  2 - ((v75 & 0x10000) != 0),
                  1,
                  -__CFSHR__(*(_DWORD *)v71, 21));
              }
            }
          }
        }
        ++v25;
      }
      while ( v25 < *((_DWORD *)v17 + 12) );
    }
  }
  else
  {
    MessagesCore = 0;
  }
  CTouchProcessor::UnreferenceFrame((PERESOURCE *)v8, (__int64)v17);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v76) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v76) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( (_BYTE)v76 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v76,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x52u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  if ( HIDWORD(v93[11]) )
  {
    HMAssignmentUnlock(&v93[10], v76, v77);
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v88);
  ExReleaseResourceAndLeaveCriticalRegion(*v90);
  return MessagesCore;
}
