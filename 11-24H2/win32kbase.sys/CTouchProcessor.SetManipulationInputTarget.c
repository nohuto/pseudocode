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
  _QWORD *v16; // r13
  char v17; // bl
  char v18; // di
  __int64 UserSessionState; // rax
  char v20; // dl
  int v22; // ebx
  bool v23; // al
  unsigned int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // r8
  CTouchProcessor *v27; // rcx
  struct CPointerQFrame *v28; // rax
  int v29; // r8d
  int v30; // r12d
  __int64 v31; // rdi
  int v32; // r12d
  __int64 i; // rdx
  CPointerInfoNode *v34; // rcx
  __int64 v35; // r8
  unsigned int v36; // r9d
  __int16 v37; // bx
  bool IsLockedShared; // al
  __int64 v39; // r8
  __int64 v40; // rdx
  char *v41; // rax
  char *j; // r15
  unsigned int v43; // ebx
  __int64 v44; // rdx
  __int64 v45; // r8
  int *v46; // rbx
  int v47; // eax
  int v48; // ecx
  __int64 v49; // r8
  __int16 v50; // r12
  __int64 v51; // rdx
  __int64 v52; // r8
  struct CPointerInfoNode *ValidNodeInFrame; // r15
  __int64 v54; // r8
  bool v55; // zf
  __int64 v56; // r15
  __int64 v57; // rax
  struct CInputDest *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r15
  struct CPointerQFrame *v62; // rbx
  __int64 v63; // rcx
  unsigned int v64; // eax
  unsigned int v65; // edi
  CPointerInfoNode *v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rbx
  unsigned int MessagesCore; // edi
  __int64 v70; // r8
  int v71; // ecx
  int v72; // ecx
  __int64 v73; // rdx
  int v74; // ecx
  __int64 v75; // rdx
  __int64 v76; // r8
  unsigned int v77; // [rsp+40h] [rbp-C0h]
  int v78; // [rsp+44h] [rbp-BCh]
  const struct CPointerInputFrame *v80; // [rsp+50h] [rbp-B0h]
  int v81; // [rsp+78h] [rbp-88h]
  int v82; // [rsp+94h] [rbp-6Ch]
  unsigned int v83; // [rsp+98h] [rbp-68h]
  struct CPointerQFrame *v85; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int *v86; // [rsp+C0h] [rbp-40h]
  PERESOURCE *v87[4]; // [rsp+C8h] [rbp-38h] BYREF
  char v88; // [rsp+E8h] [rbp-18h]
  PERESOURCE *v89; // [rsp+F0h] [rbp-10h]
  _OWORD v90[7]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v91[7]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v92[14]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v93; // [rsp+250h] [rbp+150h]
  char v94[128]; // [rsp+260h] [rbp+160h] BYREF
  __int128 v95; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int128 v96; // [rsp+2F0h] [rbp+1F0h]
  __int128 v97; // [rsp+300h] [rbp+200h]
  __int128 v98; // [rsp+310h] [rbp+210h]
  __int128 v99; // [rsp+320h] [rbp+220h]
  __int128 v100; // [rsp+330h] [rbp+230h] BYREF
  __int128 v101; // [rsp+340h] [rbp+240h]
  _DWORD v102[28]; // [rsp+360h] [rbp+260h] BYREF
  _BYTE v103[128]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v8 = this;
  v86 = a4;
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
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  v87[0] = 0LL;
  v89 = (PERESOURCE *)((char *)v8 + 32);
  v88 = 0;
  ExEnterCriticalRegionAndAcquireResourceExclusive(*((PERESOURCE *)v8 + 4));
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v87, v12, v13);
  v16 = CTouchProcessor::FindAndReferenceFrameById((__int64)v8, a2, 4);
  if ( !v16 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v17 = 0;
    }
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(UserSessionState + 56728),
        2u,
        4u,
        0x50u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    UserSetLastError(87);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v20 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v20 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x51u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    CInpLockGuardExclusive::~CInpLockGuardExclusive(v87);
    return 0LL;
  }
  if ( a7 && a5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3280);
  }
  *(_OWORD *)(v16 + 9) = *(_OWORD *)a6;
  *(_OWORD *)(v16 + 11) = *((_OWORD *)a6 + 1);
  *(_OWORD *)(v16 + 13) = *((_OWORD *)a6 + 2);
  *(_OWORD *)(v16 + 15) = *((_OWORD *)a6 + 3);
  *(_OWORD *)(v16 + 17) = *((_OWORD *)a6 + 4);
  *(_OWORD *)(v16 + 19) = *((_OWORD *)a6 + 5);
  *(_OWORD *)(v16 + 21) = *((_OWORD *)a6 + 6);
  *(_OWORD *)(v16 + 23) = *((_OWORD *)a6 + 7);
  *(_OWORD *)(v16 + 25) = *((_OWORD *)a6 + 8);
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v15, (__int64)v16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3286);
  }
  if ( !v16[32] )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3287);
  }
  v22 = *(_DWORD *)(v16[30] + 168LL);
  if ( v22 == 6 || !v22 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3290);
  }
  v83 = -__CFSHR__(*(_DWORD *)(v16[32] + 368LL), 4);
  v82 = -__CFSHR__(*(_DWORD *)(v16[32] + 368LL), 5);
  memset(v92, 0, sizeof(v92));
  v93 = 0;
  memset(v102, 0, sizeof(v102));
  v81 = 0;
  v23 = CSpatialProcessor::ResolveInputSinkToINPUTDEST(a5, v22, (struct tagINPUTDEST *)v102);
  v24 = 0;
  if ( v23 )
  {
    v81 = -(v102[4] & 1);
    CInputDest::CInputDest((CInputDest *)v103, (const struct tagINPUTDEST *)v102);
    CInputDest::operator=((CInputDest *)v92, (CInputDest *)v103);
    CInputDest::~CInputDest((CInputDest *)v103, v25, v26);
  }
  v80 = CTouchProcessor::ReferencePreviousFrameByDeviceInt((PERESOURCE *)v8, (const struct CPointerInputFrame *)v16);
  v28 = CTouchProcessor::SetupQFrame(v27, (struct CPointerInputFrame *)v16, -1LL, (const struct CInputDest *)v92, 0);
  v85 = v28;
  if ( v28 )
  {
    if ( *(_DWORD *)v28 != -1 )
    {
      goto LABEL_47;
    }
    v29 = 3334;
  }
  else
  {
    v29 = 3331;
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v29);
LABEL_47:
  v78 = 0;
  v30 = 0;
  v77 = 0;
  if ( !*((_DWORD *)v16 + 12) )
  {
    goto LABEL_152;
  }
  do
  {
    v31 = v16[30] + 480LL * v24;
    CInputDest::CInputDest((CInputDest *)&v95, (const struct CInputDest *)v92);
    v32 = 0;
    if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v31)
      && CPointerInfoNode::IsForManipulationThread(v34)
      && (*(_DWORD *)(v31 + 4) & 0x200) == 0 )
    {
      v35 = (__int64)v86;
      for ( i = v36; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
      {
        if ( v86[(unsigned int)i] == *(unsigned __int16 *)(v31 + 172) )
        {
          v37 = *(_WORD *)(v31 + 172);
          IsLockedShared = tagDomLock::IsLockedShared((PERESOURCE *)v8 + 4);
          v40 = 0LL;
          if ( !IsLockedShared )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8549);
            v40 = 0LL;
          }
          v41 = (char *)v8 + 64;
          for ( j = (char *)*((_QWORD *)v8 + 8); ; j = *(char **)j )
          {
            if ( j == v41 )
            {
              v43 = 0;
              j = 0LL;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3357);
              CInputDest::~CInputDest((CInputDest *)&v95, v44, v45);
              goto LABEL_94;
            }
            if ( *((_WORD *)j + 16) == v37 )
            {
              break;
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)j + 9);
          if ( *((int *)j + 9) < 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3363);
            v40 = 0LL;
          }
          v46 = (int *)(j + 296);
          if ( (*(_DWORD *)v31 & 4) != 0 && *v46 == 2 )
          {
            if ( (_DWORD)v95 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3374);
              v40 = 0LL;
            }
            if ( a7 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3375);
            }
            CInputDest::~CInputDest((CInputDest *)&v95, v40, v39);
          }
          else
          {
            if ( (*(_DWORD *)(v31 + 4) & 0x80u) != 0 || HIDWORD(v100) || (v47 = 2, a7) )
            {
              v47 = 1;
            }
            *((_DWORD *)j + 74) = v47;
          }
          v48 = *v46;
          v43 = 0;
          if ( HIDWORD(v100) )
          {
            if ( v48 != 1 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3396);
            }
            if ( !CInputDest::IsCompositionInput((CInputDest *)&v95) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3397);
            }
            if ( (*(_DWORD *)v31 & 0x400) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3398);
            }
            if ( (*(_DWORD *)v31 & 0x100) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3399);
            }
            if ( *(_DWORD *)(v31 + 144) != 1 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3400);
            }
            *(_DWORD *)(v31 + 4) |= 0x80u;
            v49 = *(_QWORD *)(v31 + 248);
            v90[0] = v95;
            v90[2] = v97;
            v90[1] = v96;
            v90[4] = v99;
            v90[3] = v98;
            v90[6] = v101;
            v90[5] = v100;
            v32 = ApiSetSetManipulationInputTargetTransform(v90, (__int64)a5, v49, v31 + 160, v81);
          }
          else if ( v48 == 2 )
          {
            if ( (*(_DWORD *)(v31 + 4) & 0x80u) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3413);
            }
            if ( (_DWORD)v95 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3414);
            }
            CInputDest::operator=((__int64)&v95, v31 + 352, v39);
            *(_DWORD *)v31 &= 0xFFFFFAFF;
            *(_DWORD *)(v31 + 144) = 0;
          }
LABEL_94:
          InputTraceLogging::Pointer::HandleResultFromUserMode(
            (const struct CPointerInputFrame *)v16,
            (const struct tagPOINTEREVENTINT *)(v31 + 160),
            a5,
            a7 != 0,
            (struct CInputPointerNode *)j,
            (const struct CInputDest *)&v95);
          if ( !(_DWORD)v95 )
          {
            v50 = *(_WORD *)(v31 + 172);
            if ( v80
              && (ValidNodeInFrame = CTouchProcessor::FindValidNodeInFrame((PERESOURCE *)this, v80, v50, 0LL)) != 0LL
              && (*(_QWORD *)(v31 + 192) = 0LL,
                  CInputDest::~CInputDest((CInputDest *)(v31 + 352), v51, v52),
                  *(_DWORD *)(v31 + 4) |= 0x200u,
                  CTouchProcessor::ProcessEnterLeave((PERESOURCE *)this, v80, (struct CPointerInfoNode *)v31),
                  (*(_DWORD *)ValidNodeInFrame & 0x80u) == 0) )
            {
              v54 = *((_QWORD *)ValidNodeInFrame + 2);
              v8 = this;
              CTouchProcessor::ProcessAndUnreferencePreviousInput(
                this,
                (const struct CPointerInfoNode *)v31,
                v54,
                (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
                v83,
                v82);
            }
            else
            {
              v8 = this;
            }
            v24 = v77;
            if ( (*(_DWORD *)(v31 + 180) & 0x40000) != 0 )
            {
              CTouchProcessor::ProcessRoutedAwayList(
                v8,
                v50,
                1,
                (const struct CPointerInputFrame *)v16,
                v77,
                (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
            }
            CTouchProcessor::FreePointerInfoNodeInt((__int64)v8, (__int64)v16, v77);
            CTouchProcessor::CheckFreeOnDeparture((PERESOURCE *)v8, v50);
            v55 = HIDWORD(v100) == 0;
            goto LABEL_137;
          }
          v56 = 0LL;
          if ( HIDWORD(v100) )
          {
            v57 = (_QWORD)v100 ? *(_QWORD *)(v100 + 16) : 0LL;
            if ( v57 )
            {
              v56 = *(_QWORD *)(v57 + 472);
            }
          }
          LOBYTE(v43) = v80 != 0LL;
          v58 = CInputDest::CInputDest((CInputDest *)v94, (const struct CInputDest *)&v95);
          v61 = CTouchProcessor::SetupQFramePostMT(v59, (__int64)v16, (__int64 *)&v85, v56, v58, v43);
          if ( !v61 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3536);
          }
          *(_DWORD *)(v31 + 4) |= 0x200u;
          v62 = v85;
          v78 = 1;
          if ( v85 )
          {
            if ( *(_DWORD *)(v31 + 8) != *(_DWORD *)v85 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3549);
            }
            if ( !*((_DWORD *)v62 + 34) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3550);
            }
            *(_DWORD *)(v31 + 8) = *(_DWORD *)v61;
            ++*(_DWORD *)(v61 + 136);
            --*((_DWORD *)v62 + 34);
          }
          v63 = 0LL;
          if ( (v95 & 4) != 0 )
          {
            if ( HIDWORD(v100) == 1 || HIDWORD(v100) == 2 )
            {
              if ( (_QWORD)v100 )
              {
                v63 = *(_QWORD *)v100;
              }
              else
              {
                v63 = 0LL;
              }
            }
          }
          else if ( (v95 & 2) != 0 )
          {
            v63 = *((_QWORD *)&v96 + 1);
          }
          *(_QWORD *)(v31 + 192) = v63;
          CInputDest::operator=(v31 + 352, (__int64)&v95, v60);
          if ( (unsigned int)CPointerInfoNode::IsPrimaryDown((CPointerInfoNode *)v31) && *(_DWORD *)(v31 + 24) )
          {
            *(_DWORD *)(v31 + 456) = *(_DWORD *)(v31 + 128);
          }
          if ( v32 )
          {
            *(_DWORD *)(v31 + 180) |= 0x400000u;
          }
          if ( HIDWORD(v100) )
          {
            v91[0] = v95;
            v91[2] = v97;
            v91[1] = v96;
            v91[4] = v99;
            v91[3] = v98;
            v91[6] = v101;
            v91[5] = v100;
            if ( ApiSetEditionGetInputDelegate(v91) )
            {
              *(_DWORD *)v31 |= 0x100000u;
            }
          }
          CTouchProcessor::ProcessQFrameNode(
            (PERESOURCE *)this,
            (struct CPointerQFrame *)v61,
            v80,
            (struct CPointerInfoNode *)v31);
          if ( *(_DWORD *)v61 == -1 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3583);
          }
          v24 = v77;
          v36 = 0;
          v8 = this;
          break;
        }
      }
    }
    v55 = HIDWORD(v100) == v36;
LABEL_137:
    if ( !v55 )
    {
      HMAssignmentUnlock((__int64 *)&v100, i, v35);
    }
    v64 = *((_DWORD *)v16 + 12);
    v77 = ++v24;
  }
  while ( v24 < v64 );
  v30 = v78;
  v24 = 0;
  if ( v78 )
  {
    v65 = 0;
    if ( v64 )
    {
      do
      {
        if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)(v16[30] + 480LL * v65))
          && CPointerInfoNode::IsForManipulationThread(v66)
          && (*(_DWORD *)(v67 + 4) & 0x200) != 0 )
        {
          v68 = v16[31] + 160LL * *(unsigned int *)(v67 + 8);
          if ( *(_QWORD *)(v68 + 8) == -1LL
            || (*(_DWORD *)(v68 + 140) & 0x10) != 0
            || (CTouchProcessor::TryCoalesceQFrame(
                  (PERESOURCE *)v8,
                  (struct CPointerInputFrame *)v16,
                  v80,
                  (const struct CPointerQFrame *)v68),
                (*(_DWORD *)(v68 + 140) & 0x10) != 0) )
          {
            v24 = 0;
          }
          else
          {
            v24 = 0;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3611);
          }
        }
        ++v65;
      }
      while ( v65 < *((_DWORD *)v16 + 12) );
    }
  }
  else
  {
LABEL_152:
    if ( LODWORD(v92[0]) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3587);
    }
  }
  if ( v80 )
  {
    CTouchProcessor::UnreferenceFrameInt((PERESOURCE *)v8, (__int64)v80);
  }
  if ( v30 )
  {
    MessagesCore = CTouchProcessor::GenerateMessagesCore(
                     (PERESOURCE *)v8,
                     v83,
                     v82,
                     1,
                     (const struct CPointerInputFrame *)v16);
    if ( *((_DWORD *)v16 + 12) )
    {
      do
      {
        v70 = v16[30] + 480LL * v24;
        v71 = *(_DWORD *)(v70 + 4);
        if ( (v71 & 0x200) != 0 && (v71 & 0x400) == 0 )
        {
          v72 = v71 | 0x400;
          v73 = *(_QWORD *)(v70 + 16);
          *(_DWORD *)(v70 + 4) = v72;
          if ( v73 )
          {
            if ( (v72 & 0x80u) != 0 )
            {
              v74 = *(_DWORD *)(v70 + 180);
              if ( (v74 & 4) != 0 )
              {
                CTouchProcessor::SetPointerCapture(
                  (PERESOURCE *)v8,
                  v73,
                  (_DWORD *)(v70 + 352),
                  2 - ((v74 & 0x10000) != 0),
                  1,
                  -__CFSHR__(*(_DWORD *)v70, 21));
              }
            }
          }
        }
        ++v24;
      }
      while ( v24 < *((_DWORD *)v16 + 12) );
    }
  }
  else
  {
    MessagesCore = 0;
  }
  CTouchProcessor::UnreferenceFrame((PERESOURCE *)v8, (__int64)v16);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v75) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v75) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( (_BYTE)v75 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v75,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x52u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  if ( HIDWORD(v92[11]) )
  {
    HMAssignmentUnlock(&v92[10], v75, v76);
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v87);
  ExReleaseResourceAndLeaveCriticalRegion(*v89);
  return MessagesCore;
}
