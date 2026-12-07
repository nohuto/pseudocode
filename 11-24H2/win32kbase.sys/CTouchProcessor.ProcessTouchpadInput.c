/*
 * XREFs of ?ProcessTouchpadInput@CTouchProcessor@@QEAAXPEAUCPointerInputFrame@@HH@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?CommitInputFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?ProcessPointerInfoNodeEnterLeave@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferenceInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@K@Z
 *     ?RemoveUndispatchedFrameFromThreadFrameList@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::ProcessTouchpadInput(
        PERESOURCE *this,
        struct CPointerInputFrame *a2,
        unsigned int a3,
        int a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // bl
  char v11; // dl
  char v12; // r8
  struct RIMCOMPLETEFRAME *v13; // r8
  const struct CPointerInputFrame *v14; // rax
  __int64 v15; // rdx
  CTouchProcessor *v16; // rcx
  __int64 v17; // rdi
  char v18; // di
  char v19; // r14
  __int64 UserSessionState; // rax
  char v21; // dl
  char v22; // dl
  void **v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // r8
  void **v26; // [rsp+40h] [rbp-40h] BYREF
  PERESOURCE *v27[4]; // [rsp+48h] [rbp-38h] BYREF
  char v28; // [rsp+68h] [rbp-18h]
  PERESOURCE *v29; // [rsp+70h] [rbp-10h]

  v27[0] = 0LL;
  v28 = 0;
  v29 = this + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v27, v8, v9);
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xEu,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v26, "ProcessTouchpadGesture", 0LL);
  CTouchProcessor::CommitInputFrame(this, a2);
  v14 = CTouchProcessor::ReferenceInputFrame(this, a2, v13, 0);
  v17 = (__int64)v14;
  if ( v14 )
  {
    if ( *((_DWORD *)v14 + 12) <= *((_DWORD *)v14 + 13) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 901);
    }
    if ( !*(_QWORD *)(v17 + 240) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 902);
    }
    if ( *(_DWORD *)(v17 + 48) == 1 && (*(_DWORD *)(v17 + 228) & 8) != 0 )
    {
      v16 = *(CTouchProcessor **)(v17 + 240);
      if ( (*(_DWORD *)v16 & 0x400) != 0 && (*((_DWORD *)v16 + 45) & 1) == 0 )
      {
        CTouchProcessor::ProcessPointerInfoNodeEnterLeave(this, (const struct CPointerInputFrame *)v17);
      }
    }
    CTouchProcessor::RemoveUndispatchedFrameFromThreadFrameList(v16, (const struct CPointerInputFrame *)v17);
    CTouchProcessor::GenerateMessagesCore(this, a3, a4, 0, (const struct CPointerInputFrame *)v17);
    CTouchProcessor::UnreferenceFrame(this, v17);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v22 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( v22 || v10 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v10,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x11u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    v23 = v26;
    if ( v26 )
    {
      *((_QWORD *)PtiCurrent() + 48) = v23[6];
      InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v26, v24, v25);
    }
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v27);
    ExReleaseResourceAndLeaveCriticalRegion(*v29);
  }
  else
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
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(UserSessionState + 56728),
        2u,
        4u,
        0xFu,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( v21 || v10 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v10,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x10u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v26);
    CInpLockGuardExclusive::~CInpLockGuardExclusive(v27);
  }
}
