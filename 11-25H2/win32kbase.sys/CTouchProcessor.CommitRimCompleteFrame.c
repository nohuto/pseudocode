/*
 * XREFs of ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 * Callers:
 *     ?GenerateDeparturesForActivePointers@CTouchProcessor@@QEAA_NPEAURIMDEV@@@Z
 *     ?ProcessInjectedInput@CTouchProcessor@@QEAAXPEAX0_NK1@Z
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ?AllocPointerQFrameList@CTouchProcessor@@AEAAPEAUCPointerQFrame@@K@Z
 *     ?CommitFrame@Pointer@InputTraceLogging@@SAXPEBURIMDEV@@PEBUCPointerInputFrame@@@Z
 *     ?CommitFramePointer@Pointer@InputTraceLogging@@SAXPEBURIMDEV@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@@Z
 *     ?CommitInputFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@@Z
 *     ?FreePointerInfoList@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@K@Z
 *     ?FreePointerQFrameList@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@K@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     ApiSetResetLastSeenFrameId
 *     EtwTraceBeginPointerFrameCommit
 *     GreDeleteFastMutex
 *     HMAssignmentLock
 *     HMValidateHandleNoSecure
 *     IsTouchpadDevice
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

struct CPointerInputFrame *__fastcall CTouchProcessor::CommitRimCompleteFrame(
        PERESOURCE *this,
        struct RIMCOMPLETEFRAME *a2,
        char a3,
        char a4)
{
  char v7; // di
  char v8; // dl
  char v9; // r8
  __int64 v10; // rdx
  char *v11; // rcx
  KPROCESSOR_MODE v12; // r8
  __int64 v13; // rdx
  int v14; // r12d
  __int64 v15; // r12
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rsi
  struct CPointerQFrame *v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // r13d
  __int64 v26; // rcx
  __int64 v27; // r8
  _DWORD *v28; // rdx
  unsigned int v29; // r13d
  __int64 v30; // rax
  __int64 v31; // rbx
  char v32; // dl
  __int64 v34; // rdx
  __int64 v35; // r13
  void *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rbx
  _OWORD *v39; // rcx
  int v40; // ebx
  char v41; // bl
  char v42; // si
  __int64 UserSessionState; // rax
  char v44; // dl
  char v45; // bl
  char v46; // si
  __int64 v47; // rax
  char v48; // dl
  char v49; // bl
  char v50; // si
  __int64 v51; // rax
  char v52; // dl
  __int64 v53; // rdx
  char v54; // bl
  char v55; // si
  __int64 v56; // rax
  char v57; // dl
  __int64 v58; // rdx
  char v59; // bl
  char v60; // si
  __int64 v61; // rax
  char v62; // dl
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // r9
  CTouchProcessor *v67; // rcx
  char v68; // bl
  char v69; // r15
  __int64 v70; // rax
  char v71; // bl
  char v72; // r15
  __int64 v73; // rax
  __int64 v74; // rbx
  char *v75; // rcx
  char *v76; // r15
  CTouchProcessor *v77; // rcx
  char v78; // dl
  char v79; // bl
  char v80; // si
  __int64 v81; // rax
  char v82; // dl
  struct RIMDEV *v83; // [rsp+58h] [rbp-69h]
  _QWORD v84[2]; // [rsp+68h] [rbp-59h] BYREF
  PERESOURCE *v85[7]; // [rsp+78h] [rbp-49h] BYREF
  PERESOURCE *v86[13]; // [rsp+B0h] [rbp-11h] BYREF
  PVOID Object; // [rsp+128h] [rbp+67h] BYREF
  char v88; // [rsp+138h] [rbp+77h]
  char v89; // [rsp+140h] [rbp+7Fh]

  v89 = a4;
  v88 = a3;
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x99u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v85, this + 4, 0LL);
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    LODWORD(Object) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6303);
  }
  if ( a4 )
  {
    if ( *((_DWORD *)this + 41) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v41 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v41 = 0;
      }
      v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v41,
          v42,
          *(void **)(UserSessionState + 56728),
          3u,
          4u,
          0x9Au,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v44 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v44 || v7 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v44,
          v7,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x9Bu,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
      goto LABEL_199;
    }
  }
  else if ( *((_DWORD *)this + 40) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v45 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v45 = 0;
    }
    v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(v47 + 56728),
        3u,
        4u,
        0x9Cu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v48 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v48 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v48 || v7 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v48,
        v7,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x9Du,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    goto LABEL_199;
  }
  v11 = (char *)*((_QWORD *)a2 + 4);
  v12 = *((_DWORD *)a2 + 48) == 0;
  Object = 0LL;
  v14 = RawInputManagerDeviceObjectResolveHandle(v11, 3u, v12, &Object);
  if ( v14 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v79 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v79 = 0;
    }
    v80 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v79 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v81 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v79,
        v80,
        *(void **)(v81 + 56728),
        2u,
        4u,
        0x9Eu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids,
        v14);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v82 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v82 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v82 || v7 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v82,
        v7,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x9Fu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
  }
  else
  {
    v15 = 0LL;
    if ( Object )
    {
      v15 = *((_QWORD *)Object + 9);
    }
    ObfDereferenceObject(Object);
    v83 = (struct RIMDEV *)HMValidateHandleNoSecure(v15, 19);
    if ( !v83 )
    {
      LODWORD(Object) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6356);
    }
    if ( !*((_DWORD *)a2 + 6) )
    {
      LODWORD(Object) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6359);
    }
    EtwTraceBeginPointerFrameCommit(0LL, *((_DWORD *)a2 + 6), v16);
    v18 = Win32AllocPoolZInitImpl(256LL, 0x108uLL, 1718645589LL);
    if ( v18 )
    {
      v19 = CTouchProcessor::AllocPointerQFrameList(this, *((_DWORD *)a2 + 6));
      *(_QWORD *)(v18 + 248) = v19;
      if ( v19 )
      {
        v21 = 520LL * *((unsigned int *)a2 + 6);
        if ( v21 <= 0xFFFFFFFF )
        {
          *(_QWORD *)(v18 + 240) = Win32AllocPoolZInitImpl(256LL, (unsigned int)v21, 1701868373LL);
        }
        if ( *(_QWORD *)(v18 + 240) )
        {
          *(_DWORD *)(v18 + 224) = 1;
          v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 17776);
          CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
            (CInpLockGuardExclusiveIfNeeded *)v86,
            (PERESOURCE *)(v22 + 8),
            0LL);
          v25 = (*(_DWORD *)v22)++;
          if ( v25 == -1 )
          {
            *(_DWORD *)v22 = 1;
            v63 = W32GetUserSessionState(v24, v23);
            ApiSetResetLastSeenFrameId(*(_QWORD *)(v63 + 20328), v64, v65, v66);
          }
          CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v86);
          *(_DWORD *)(v18 + 40) = v25;
          *(_DWORD *)(v18 + 48) = *((_DWORD *)a2 + 6);
          *(_QWORD *)(v18 + 64) = v15;
          *(_OWORD *)(v18 + 72) = *((_OWORD *)a2 + 3);
          *(_OWORD *)(v18 + 88) = *((_OWORD *)a2 + 4);
          *(_OWORD *)(v18 + 104) = *((_OWORD *)a2 + 5);
          *(_OWORD *)(v18 + 120) = *((_OWORD *)a2 + 6);
          *(_OWORD *)(v18 + 136) = *((_OWORD *)a2 + 7);
          *(_OWORD *)(v18 + 152) = *((_OWORD *)a2 + 8);
          *(_OWORD *)(v18 + 168) = *((_OWORD *)a2 + 9);
          *(_OWORD *)(v18 + 184) = *((_OWORD *)a2 + 10);
          *(_OWORD *)(v18 + 200) = *((_OWORD *)a2 + 11);
          *(_QWORD *)(v18 + 216) = *(_QWORD *)(*((_QWORD *)a2 + 29) + 96LL);
          InputTraceLogging::Pointer::CommitFrame(v83, (const struct CPointerInputFrame *)v18);
          v28 = (_DWORD *)*((_QWORD *)a2 + 29);
          v29 = 0;
          for ( Object = v28; v29 < *((_DWORD *)a2 + 6); Object = (char *)Object + 232 )
          {
            v38 = 520LL * v29;
            *(_DWORD *)(*(_QWORD *)(v18 + 240) + v38 + 156) = *v28;
            v39 = (_OWORD *)(v38 + *(_QWORD *)(v18 + 240) + 160LL);
            *v39 = *(_OWORD *)(v28 + 2);
            v39[1] = *(_OWORD *)(v28 + 6);
            v39[2] = *(_OWORD *)(v28 + 10);
            v39[3] = *(_OWORD *)(v28 + 14);
            v39[4] = *(_OWORD *)(v28 + 18);
            v39[5] = *(_OWORD *)(v28 + 22);
            v39[6] = *(_OWORD *)(v28 + 26);
            v39 += 8;
            *(v39 - 1) = *(_OWORD *)(v28 + 30);
            *v39 = *(_OWORD *)(v28 + 34);
            v39[1] = *(_OWORD *)(v28 + 38);
            v39[2] = *(_OWORD *)(v28 + 42);
            v39[3] = *(_OWORD *)(v28 + 46);
            v39[4] = *(_OWORD *)(v28 + 50);
            v39[5] = *(_OWORD *)(v28 + 54);
            *(_QWORD *)(v38 + *(_QWORD *)(v18 + 240) + 184) = v15;
            CInputDest::~CInputDest((CInputDest *)(v38 + *(_QWORD *)(v18 + 240) + 392LL), 128LL, v27);
            InputTraceLogging::Pointer::CommitFramePointer(
              v83,
              (const struct CPointerInputFrame *)v18,
              (const struct tagPOINTEREVENTINT *)(v38 + *(_QWORD *)(v18 + 240) + 160LL));
            v40 = *((_DWORD *)Object + 7);
            if ( (v40 & 0x10000) != 0 || IsTouchpadDevice(v15) && (v40 & 0x10070) != 0 )
            {
              *((_BYTE *)this + 40) = 1;
            }
            ++v29;
            v28 = (char *)Object + 232;
          }
          *(_DWORD *)(v18 + 56) = *((_DWORD *)a2 + 7);
          v30 = W32GetUserSessionState(v26, v28);
          Object = 0LL;
          *(_QWORD *)v18 = *(_QWORD *)(v30 + 3256);
          v31 = *((_QWORD *)a2 + 28);
          while ( 1 )
          {
            if ( !v31 )
            {
              v84[0] = v18 + 256;
              v84[1] = *((_QWORD *)v83 + 60);
              HMAssignmentLock((__int64)v84, 0LL);
              if ( v88
                || (CTouchProcessor::CommitInputFrame(this, (struct CPointerInputFrame *)v18), IsTouchpadDevice(v15)) )
              {
                *(_DWORD *)(v18 + 228) |= 0x80u;
              }
              else if ( v89 )
              {
                *(_DWORD *)(v18 + 228) |= 0x40u;
                ++*((_DWORD *)this + 40);
              }
              else
              {
                ++*((_DWORD *)this + 41);
              }
              *(_QWORD *)(v18 + 32) = v18 + 24;
              *(_QWORD *)(v18 + 24) = v18 + 24;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v32 = 0;
              }
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v7 = 0;
              }
              if ( v32 || v7 )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v32,
                  v7,
                  WPP_GLOBAL_Control->AutoLogContext,
                  5u,
                  4u,
                  0xA9u,
                  (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
              }
              CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v85);
              return (struct CPointerInputFrame *)v18;
            }
            v35 = Win32AllocPoolZInitImpl(256LL, 0x20uLL, 1685222229LL);
            if ( !v35 )
            {
              break;
            }
            v36 = (void *)Win32AllocPoolZInitImpl(256LL, *(unsigned int *)(v31 + 4), 1685222229LL);
            *(_QWORD *)(v35 + 16) = v36;
            if ( !v36 )
            {
              v67 = (CTouchProcessor *)WPP_GLOBAL_Control;
              v68 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                 && WPP_GLOBAL_Control->Level >= 2u;
              v69 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v68 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v70 = W32GetUserSessionState(WPP_GLOBAL_Control, v37);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v68,
                  v69,
                  *(void **)(v70 + 56728),
                  2u,
                  4u,
                  0xA6u,
                  (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
              }
              goto LABEL_162;
            }
            *(_DWORD *)(v35 + 4) = *(_DWORD *)v31;
            *(_DWORD *)(v35 + 8) = *(_DWORD *)(v31 + 4);
            memmove(v36, *(const void **)(v31 + 8), *(unsigned int *)(v31 + 4));
            if ( Object )
            {
              *((_QWORD *)Object + 3) = v35;
            }
            else
            {
              *(_QWORD *)(v18 + 232) = v35;
            }
            v31 = *(_QWORD *)(v31 + 16);
            Object = (PVOID)v35;
          }
          v67 = (CTouchProcessor *)WPP_GLOBAL_Control;
          v71 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v72 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v71 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v73 = W32GetUserSessionState(WPP_GLOBAL_Control, v34);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v71,
              v72,
              *(void **)(v73 + 56728),
              2u,
              4u,
              0xA7u,
              (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
          }
LABEL_162:
          v74 = *(_QWORD *)(v18 + 232);
          while ( v74 )
          {
            v75 = *(char **)(v74 + 16);
            v76 = (char *)v74;
            if ( v75 )
            {
              GreDeleteFastMutex(v75);
            }
            v74 = *(_QWORD *)(v74 + 24);
            GreDeleteFastMutex(v76);
          }
          CTouchProcessor::FreePointerInfoList(v67, *(struct CPointerInfoNode **)(v18 + 240), *((unsigned int *)a2 + 6));
          CTouchProcessor::FreePointerQFrameList(v77, *(struct CPointerQFrame **)(v18 + 248), *((unsigned int *)a2 + 6));
          GreDeleteFastMutex((char *)v18);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v78 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v78 = 0;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v7 = 0;
          }
          if ( v78 || v7 )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v78,
              v7,
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              4u,
              0xA8u,
              (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
          }
        }
        else
        {
          CTouchProcessor::FreePointerQFrameList(
            (CTouchProcessor *)v21,
            *(struct CPointerQFrame **)(v18 + 248),
            *((unsigned int *)a2 + 6));
          GreDeleteFastMutex((char *)v18);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v59 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v59 = 0;
          }
          v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v59 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v61 = W32GetUserSessionState(WPP_GLOBAL_Control, v58);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v59,
              v60,
              *(void **)(v61 + 56728),
              2u,
              4u,
              0xA4u,
              (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v62 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v62 = 0;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v7 = 0;
          }
          if ( v62 || v7 )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v62,
              v7,
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              4u,
              0xA5u,
              (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
          }
        }
      }
      else
      {
        GreDeleteFastMutex((char *)v18);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v54 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v54 = 0;
        }
        v55 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v54 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v53);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v54,
            v55,
            *(void **)(v56 + 56728),
            2u,
            4u,
            0xA2u,
            (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v57 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v57 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v7 = 0;
        }
        if ( v57 || v7 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v57,
            v7,
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            4u,
            0xA3u,
            (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v49 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v49 = 0;
      }
      v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v49 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v49,
          v50,
          *(void **)(v51 + 56728),
          2u,
          4u,
          0xA0u,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v52 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v52 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v52 || v7 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v52,
          v7,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0xA1u,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
    }
  }
LABEL_199:
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v85);
  return 0LL;
}
