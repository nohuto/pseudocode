/*
 * XREFs of ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callers:
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?AddUndispatchedFrameToThreadFrameList@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?BufferInDelayZone@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@@Z
 *     ?CheckAndSendFindMyPenWnf@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?ProcessDelayZonePalmRejection@CTouchProcessor@@AEAA_NPEAUCPointerInputFrame@@@Z
 *     ?ProcessInput@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?ProcessInputPostDelayZonePalmRejection@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferenceFrameInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEAU2@W4CPointerInputFramePhase@@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ApiSetSanitizeRIMCOMPLETEFRAME
 *     HMValidateHandleNoSecure
 *     isChildPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::ProcessInput(
        PERESOURCE *this,
        void *a2,
        char *a3,
        unsigned int a4,
        int a5,
        int a6,
        bool *a7)
{
  __int64 v8; // rbx
  int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // r8
  bool *v13; // rax
  char v14; // di
  char v15; // dl
  char v16; // r8
  __int64 v17; // r13
  char *v18; // r12
  bool i; // cc
  char *v20; // rbp
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  char v26; // bl
  char v27; // si
  __int64 v28; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rbx
  bool v37; // zf
  __int64 v38; // rdx
  __int64 v39; // r8
  _QWORD *v40; // rax
  struct CPointerInputFrame *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  const struct CPointerInputFrame *v44; // rbx
  char v45; // bl
  char v46; // si
  __int64 UserSessionState; // rax
  CTouchProcessor *v48; // rcx
  __int64 v49; // r8
  char v50; // dl
  _QWORD v51[4]; // [rsp+40h] [rbp-68h] BYREF
  char v52; // [rsp+60h] [rbp-48h]
  PERESOURCE *v53; // [rsp+68h] [rbp-40h]
  void **v54; // [rsp+B0h] [rbp+8h] BYREF
  int v55; // [rsp+C8h] [rbp+20h]

  v8 = a4;
  v51[0] = 0LL;
  v52 = 0;
  v10 = (int)a2;
  v53 = this + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v51, v11, v12);
  v13 = a7;
  *((_BYTE *)this + 40) = 0;
  *v13 = 0;
  v14 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v15 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v16 = 0;
  }
  if ( v15 || v16 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xAu,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v17 = HMValidateHandleNoSecure(v10, 19);
  v18 = &a3[v8];
  for ( i = a3 + 240 <= &a3[v8]; i; i = a3 + 240 <= v18 )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v54, "ProcessTouchOrPenInput", 0LL);
    v20 = a3;
    v21 = (__int64)a3;
    a3 += *(unsigned int *)a3;
    if ( ApiSetSanitizeRIMCOMPLETEFRAME(v21, v22, v23, v24) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v34 = isChildPartition(v31, v30, v32) ? 0x48 : 0;
      *(LARGE_INTEGER *)&v20[v34 + 72] = PerformanceCounter;
      if ( !v17 )
      {
        v55 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 817);
      }
      v36 = *(_QWORD *)(v17 + 2296);
      v37 = !isChildPartition(v34, v33, v35);
      v40 = v20 + 64;
      if ( !v37 )
      {
        v40 = v20 + 136;
      }
      *v40 = v36;
      InputTraceLogging::TelemetryDebug::Pointer::ProcessInput(
        (const struct TELEMETRY_POINTER_FRAME_TIMES *)(v20 + 48),
        v38,
        v39);
      v41 = CTouchProcessor::CommitRimCompleteFrame(this, (struct RIMCOMPLETEFRAME *)v20, 0, 0);
      v44 = v41;
      if ( v41 )
      {
        CTouchProcessor::ReferenceFrameInt(v43, (__int64)v41);
        CTouchProcessor::AddUndispatchedFrameToThreadFrameList(v48, v44);
        CTouchProcessor::CheckAndSendFindMyPenWnf((LARGE_INTEGER *)this, v44);
        if ( CTouchProcessor::ProcessDelayZonePalmRejection((CTouchProcessor *)this, v44, v49) )
        {
          CTouchProcessor::ProcessInputPostDelayZonePalmRejection(this, v44, (struct RIMCOMPLETEFRAME *)v20);
        }
        else
        {
          InputTraceLogging::Pointer::BufferInDelayZone(v44);
        }
      }
      else
      {
        v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v42);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v45,
            v46,
            *(void **)(UserSessionState + 56728),
            2u,
            4u,
            0xCu,
            (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
        }
      }
    }
    else
    {
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 56728),
          2u,
          4u,
          0xBu,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
    }
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v54);
  }
  *a7 = *((_BYTE *)this + 40);
  if ( a3 != v18 )
  {
    v55 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 867);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v50 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v50 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v14 = 0;
  }
  if ( v50 || v14 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v50,
      v14,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xDu,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v51);
  ExReleaseResourceAndLeaveCriticalRegion(*v53);
}
