/*
 * XREFs of ?GetPointerDataWithHistory@CTouchProcessor@@QEAAH_KKKPEAIPEAE@Z
 * Callers:
 *     ?GetPointerInfoHistoryInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAIPEAE@Z
 * Callees:
 *     ??1CInpLockGuardShared@@QEAA@XZ
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PointerInfoCopyOutHelper@CTouchProcessor@@AEAAHPEAUCPointerInfoNode@@PEAUtagHID_POINTER_DEVICE_INFO@@KIPEAUtagPOINTER_INFO@@@Z
 *     GetPointerInfoSize
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerDataWithHistory(
        PERESOURCE *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        struct tagPOINTER_TOUCH_INFO *a6)
{
  char v9; // di
  __int64 PointerInfoSize; // r12
  unsigned int v11; // ebx
  char v12; // dl
  char v13; // r8
  PERESOURCE *v14; // rsi
  CTouchProcessor *v15; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v17; // rbp
  char v18; // dl
  const struct CPointerInputFrame *FrameById; // rax
  const struct CPointerInputFrame *v21; // r13
  char v22; // dl
  CPointerInfoNode *v23; // rsi
  unsigned int v24; // r14d
  unsigned int HistoryCount; // eax
  unsigned int v26; // esi
  unsigned int v27; // r15d
  const struct CPointerInputFrame *PreviousFrameByDevice; // rbp
  int v29; // eax
  CPointerInfoNode *v30; // rsi
  unsigned int v31; // eax
  char v32; // dl
  int v33; // [rsp+40h] [rbp-58h]
  PERESOURCE *v34; // [rsp+50h] [rbp-48h] BYREF
  bool IsLockedShared; // [rsp+58h] [rbp-40h]
  unsigned int v38; // [rsp+B8h] [rbp+20h]

  v38 = a4;
  v9 = 1;
  PointerInfoSize = (unsigned int)GetPointerInfoSize(a3);
  v33 = 1;
  v11 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x77u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  v14 = this + 4;
  v34 = this + 4;
  IsLockedShared = tagDomLock::IsLockedShared(this + 4);
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceShared(*v14);
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v15, a2);
  v17 = NonConstMsgData;
  if ( NonConstMsgData )
  {
    FrameById = (const struct CPointerInputFrame *)CTouchProcessor::FindFrameById(
                                                     (__int64)this,
                                                     *((_DWORD *)NonConstMsgData + 7),
                                                     4);
    v21 = FrameById;
    if ( FrameById )
    {
      if ( *((_DWORD *)v17 + 8) >= *((_DWORD *)FrameById + 12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5143);
      }
      v23 = (CPointerInfoNode *)(*((_QWORD *)v21 + 30) + 480LL * *((unsigned int *)v17 + 8));
      if ( !(unsigned int)CPointerInfoNode::IsValid(v23) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5145);
      }
      if ( (*(_DWORD *)v23 & 2) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5146);
      }
      v24 = 1;
      if ( a4 >= (unsigned int)PointerInfoSize )
      {
        v33 = CTouchProcessor::PointerInfoCopyOutHelper(
                this,
                v23,
                *((struct tagHID_POINTER_DEVICE_INFO **)v21 + 32),
                a3,
                PointerInfoSize,
                a6);
        if ( v33 )
        {
          a6 = (struct tagPOINTER_TOUCH_INFO *)((char *)a6 + PointerInfoSize);
          v38 = a4 - PointerInfoSize;
        }
      }
      HistoryCount = CPointerInfoNode::GetHistoryCount(v23);
      v26 = *((_DWORD *)v23 + 86);
      v27 = HistoryCount;
      PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice(this, v21);
      v29 = v33;
      if ( v33 )
      {
        while ( PreviousFrameByDevice )
        {
          if ( v27 > 1 )
          {
            if ( v26 >= *((_DWORD *)PreviousFrameByDevice + 12) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5175);
            }
            v30 = (CPointerInfoNode *)(*((_QWORD *)PreviousFrameByDevice + 30) + 480LL * v26);
            if ( !(unsigned int)CPointerInfoNode::IsValid(v30) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5177);
            }
            ++v24;
            if ( v38 >= (unsigned int)PointerInfoSize )
            {
              v33 = CTouchProcessor::PointerInfoCopyOutHelper(
                      this,
                      v30,
                      *((struct tagHID_POINTER_DEVICE_INFO **)v21 + 32),
                      a3,
                      PointerInfoSize,
                      a6);
              if ( v33 )
              {
                a6 = (struct tagPOINTER_TOUCH_INFO *)((char *)a6 + PointerInfoSize);
                v38 -= PointerInfoSize;
              }
            }
            if ( (unsigned int)CPointerInfoNode::GetHistoryCount(v30) != v27 - 1 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5196);
            }
            v31 = CPointerInfoNode::GetHistoryCount(v30);
            v26 = *((_DWORD *)v30 + 86);
            v27 = v31;
            PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice(this, PreviousFrameByDevice);
            v29 = v33;
            if ( v33 )
            {
              continue;
            }
          }
          if ( !v29 )
          {
            goto LABEL_62;
          }
          break;
        }
        *a5 = v24;
      }
LABEL_62:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v32 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v9 = 0;
      }
      if ( v32 || v9 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v9,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x7Au,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      v11 = v33;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v22 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v9 = 0;
      }
      if ( v22 || v9 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v9,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x79u,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
    }
    CInpLockGuardShared::~CInpLockGuardShared(&v34);
    return v11;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v18 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x78u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    if ( !IsLockedShared )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v14);
    }
    return 0LL;
  }
}
