/*
 * XREFs of ?GetPointerDataTimes@CTouchProcessor@@QEAAH_KIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 * Callers:
 *     ?GetPointerFrameTimesInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 * Callees:
 *     ??1CInpLockGuardShared@@QEAA@XZ
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerDataTimes(
        PERESOURCE *this,
        __int64 a2,
        unsigned int a3,
        struct TELEMETRY_POINTER_FRAME_TIMES *a4)
{
  unsigned int v4; // esi
  char v6; // di
  char v7; // dl
  char v8; // r8
  PERESOURCE *v9; // r13
  CTouchProcessor *v10; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v12; // r15
  char v13; // dl
  struct CPointerInputFrame *FrameById; // rax
  char v15; // dl
  CPointerInfoNode *v17; // r15
  unsigned int HistoryCount; // esi
  char v19; // dl
  const struct CPointerInputFrame *v20; // rdx
  unsigned int v21; // r15d
  const struct CPointerInputFrame *PreviousFrameByDevice; // r8
  _OWORD *v23; // rcx
  char v24; // dl
  struct CPointerInputFrame *v25; // [rsp+48h] [rbp-80h]
  struct CPointerInputFrame *v26; // [rsp+48h] [rbp-80h]
  PERESOURCE *v27; // [rsp+60h] [rbp-68h] BYREF
  bool IsLockedShared; // [rsp+68h] [rbp-60h]
  const struct CPointerInputFrame *v29; // [rsp+78h] [rbp-50h]

  v4 = a3;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 5u )
  {
    v7 = 0;
    v6 = 1;
  }
  else
  {
    v6 = 1;
    v7 = 1;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x94u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    v4 = a3;
  }
  v9 = this + 4;
  v27 = this + 4;
  IsLockedShared = tagDomLock::IsLockedShared(this + 4);
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceShared(*v9);
  }
  if ( !v4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5692);
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v10, a2);
  v12 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v13 || v6 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v6,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x95u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
LABEL_38:
    CInpLockGuardShared::~CInpLockGuardShared(&v27);
    return 0LL;
  }
  FrameById = (struct CPointerInputFrame *)CTouchProcessor::FindFrameById(
                                             (__int64)this,
                                             *((_DWORD *)NonConstMsgData + 7),
                                             4);
  v25 = FrameById;
  if ( !FrameById )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v15 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v15 || v6 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v6,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x96u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    goto LABEL_38;
  }
  if ( *((_DWORD *)v12 + 8) >= *((_DWORD *)FrameById + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5711);
  }
  v17 = (CPointerInfoNode *)(*((_QWORD *)v25 + 30) + 520LL * *((unsigned int *)v12 + 8));
  if ( !(unsigned int)CPointerInfoNode::IsValid(v17) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5713);
  }
  if ( (*(_DWORD *)v17 & 2) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5714);
  }
  HistoryCount = CPointerInfoNode::GetHistoryCount(v17);
  if ( a3 > HistoryCount )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v19 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v19 || v6 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v6,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x97u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    if ( !IsLockedShared )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v9);
    }
    return 0LL;
  }
  v20 = v25;
  v26 = (struct CPointerInputFrame *)((char *)v25 + 72);
  *(_OWORD *)a4 = *(_OWORD *)v26;
  *((_OWORD *)a4 + 1) = *((_OWORD *)v26 + 1);
  *((_OWORD *)a4 + 2) = *((_OWORD *)v26 + 2);
  *((_OWORD *)a4 + 3) = *((_OWORD *)v26 + 3);
  *((_OWORD *)a4 + 4) = *((_OWORD *)v26 + 4);
  *((_OWORD *)a4 + 5) = *((_OWORD *)v26 + 5);
  *((_OWORD *)a4 + 6) = *((_OWORD *)v26 + 6);
  *((_OWORD *)a4 + 7) = *((_OWORD *)v26 + 7);
  *((_OWORD *)a4 + 8) = *((_OWORD *)v26 + 8);
  v21 = 1;
  if ( a3 > 1 )
  {
    PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice(this, v20);
    v29 = PreviousFrameByDevice;
    while ( v21 < a3 && PreviousFrameByDevice && HistoryCount > 1 )
    {
      v23 = (_OWORD *)((char *)a4 + 144 * v21);
      *v23 = *(_OWORD *)v26;
      v23[1] = *((_OWORD *)v26 + 1);
      v23[2] = *((_OWORD *)v26 + 2);
      v23[3] = *((_OWORD *)v26 + 3);
      v23[4] = *((_OWORD *)v26 + 4);
      v23[5] = *((_OWORD *)v26 + 5);
      v23[6] = *((_OWORD *)v26 + 6);
      v23[7] = *((_OWORD *)v26 + 7);
      v23[8] = *((_OWORD *)v26 + 8);
      ++v21;
      --HistoryCount;
      PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice(this, PreviousFrameByDevice);
      v29 = PreviousFrameByDevice;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v24 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v24 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v24,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x98u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  if ( !IsLockedShared )
  {
    ExReleaseResourceAndLeaveCriticalRegion(*v9);
  }
  return 1LL;
}
