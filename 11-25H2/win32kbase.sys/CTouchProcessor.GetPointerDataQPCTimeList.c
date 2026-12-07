/*
 * XREFs of ?GetPointerDataQPCTimeList@CTouchProcessor@@QEAAH_KIPEA_KPEAH@Z
 * Callers:
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 * Callees:
 *     ??0CInpLockGuardShared@@QEAA@AEAVCEResourceLock@@@Z
 *     ??1CInpLockGuardShared@@QEAA@XZ
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerDataQPCTimeList(
        PERESOURCE *this,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 *a4,
        int *a5)
{
  unsigned int v9; // ebx
  char v10; // di
  char v11; // dl
  char v12; // r8
  CTouchProcessor *v13; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v15; // rsi
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // dl
  const struct CPointerInputFrame *FrameById; // rax
  const struct CPointerInputFrame *v19; // rbp
  __int64 v20; // rsi
  unsigned int HistoryCount; // r14d
  char v22; // dl
  unsigned int v23; // r15d
  unsigned int v24; // esi
  const struct CPointerInputFrame *PreviousFrameByDevice; // rbp
  __int64 v26; // rsi
  __int64 v27; // rcx
  unsigned int v28; // eax
  char v29; // dl
  char v30; // r8
  USHORT v32; // [rsp+30h] [rbp-68h]
  PERESOURCE *v33[10]; // [rsp+48h] [rbp-50h] BYREF

  v9 = 0;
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
      0x8Eu,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  CInpLockGuardShared::CInpLockGuardShared((CInpLockGuardShared *)v33, this + 4);
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5582);
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v13, a2);
  v15 = NonConstMsgData;
  if ( NonConstMsgData )
  {
    FrameById = (const struct CPointerInputFrame *)CTouchProcessor::FindFrameById(
                                                     (__int64)this,
                                                     *((_DWORD *)NonConstMsgData + 7),
                                                     4);
    v19 = FrameById;
    if ( FrameById )
    {
      if ( *((_DWORD *)v15 + 8) >= *((_DWORD *)FrameById + 12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5601);
      }
      v20 = *((_QWORD *)v19 + 30) + 520LL * *((unsigned int *)v15 + 8);
      if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v20) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5603);
      }
      if ( a5 && *a5 && (*(_DWORD *)(v20 + 180) & 0x400000) == 0 )
      {
        *a5 = 0;
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v17 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v10 = 0;
        }
        if ( v17 || v10 )
        {
          v32 = 145;
          goto LABEL_52;
        }
      }
      else
      {
        HistoryCount = CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v20);
        if ( a3 <= HistoryCount )
        {
          *a4 = *(_QWORD *)(v20 + 248);
          v23 = 1;
          if ( a3 > 1 )
          {
            v24 = *(_DWORD *)(v20 + 384);
            PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice(this, v19);
            do
            {
              if ( !PreviousFrameByDevice || HistoryCount <= 1 )
              {
                break;
              }
              if ( v24 >= *((_DWORD *)PreviousFrameByDevice + 12) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5648);
              }
              v26 = *((_QWORD *)PreviousFrameByDevice + 30) + 520LL * v24;
              if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v26) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5650);
              }
              v27 = v23++;
              a4[v27] = *(_QWORD *)(v26 + 248);
              if ( (unsigned int)CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v26) != HistoryCount - 1 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5660);
              }
              v28 = CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v26);
              v24 = *(_DWORD *)(v26 + 384);
              HistoryCount = v28;
              PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice(this, PreviousFrameByDevice);
            }
            while ( v23 < a3 );
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v29 = 0;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || (v30 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v30 = 0;
          }
          if ( v29 || v30 )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v29,
              v30,
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              4u,
              0x93u,
              (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
          }
          v9 = 1;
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
              0x92u,
              (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
          }
        }
      }
    }
    else
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v17 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v10 = 0;
      }
      if ( v17 || v10 )
      {
        v32 = 144;
        goto LABEL_52;
      }
    }
  }
  else
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( v17 || v10 )
    {
      v32 = 143;
LABEL_52:
      WPP_RECORDER_AND_TRACE_SF_(
        v16->Logger,
        v17,
        v10,
        v16->AutoLogContext,
        5u,
        4u,
        v32,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
  }
  CInpLockGuardShared::~CInpLockGuardShared(v33);
  return v9;
}
