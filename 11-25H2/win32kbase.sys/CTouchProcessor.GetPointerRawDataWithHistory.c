/*
 * XREFs of ?GetPointerRawDataWithHistory@CTouchProcessor@@QEAAH_KIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 * Callers:
 *     ?GetPointerRawDataInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 * Callees:
 *     ??1CInpLockGuardShared@@QEAA@XZ
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerRawData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KGIPEBUtagPOINTER_DEVICE_PROPERTY@@PEAJ@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     IsExemptInjectionDevice
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlSetVolatileMemory
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

__int64 __fastcall CTouchProcessor::GetPointerRawDataWithHistory(
        PERESOURCE *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        const struct tagPOINTER_DEVICE_PROPERTY *a5,
        unsigned int a6,
        int *Destination)
{
  char v9; // di
  char v10; // dl
  char v11; // r8
  PERESOURCE *v12; // r12
  __int64 v13; // rdx
  bool IsLockedShared; // r13
  unsigned int v15; // eax
  CTouchProcessor *v16; // rcx
  char v17; // si
  char v18; // r15
  __int64 UserSessionState; // rax
  char v20; // dl
  struct CPointerMsgData *NonConstMsgData; // rax
  __int64 v23; // rdx
  struct CPointerMsgData *v24; // rsi
  char v25; // si
  char v26; // r15
  __int64 v27; // rax
  char v28; // dl
  const struct CPointerInputFrame *FrameById; // rax
  __int64 v30; // rdx
  const struct CPointerInputFrame *v31; // r12
  char v32; // si
  char v33; // r15
  __int64 v34; // rax
  char v35; // dl
  __int64 v36; // r13
  __int64 v37; // rdx
  unsigned int HistoryCount; // ecx
  __int64 v39; // r8
  unsigned int PointerRawData; // esi
  char v41; // r15
  char v42; // r12
  __int64 v43; // rax
  __int64 v44; // rdx
  char v45; // r15
  char v46; // r12
  __int64 v47; // rax
  char v48; // dl
  int *v49; // r15
  __int64 v50; // rdx
  char v51; // r15
  char v52; // r12
  __int64 v53; // rax
  unsigned int v54; // r15d
  const struct CPointerInputFrame *PreviousFrameByDevice; // r12
  __int64 v56; // r15
  char v57; // si
  char v58; // r13
  __int64 v59; // rax
  char v60; // dl
  struct tagPOINTER_DEVICE_PROPERTY *v61; // [rsp+28h] [rbp-80h]
  __int64 v62; // [rsp+38h] [rbp-70h]
  size_t Length; // [rsp+50h] [rbp-58h]
  const struct CPointerInputFrame *v64; // [rsp+58h] [rbp-50h]
  int *v65; // [rsp+60h] [rbp-48h]
  PERESOURCE *v66; // [rsp+70h] [rbp-38h] BYREF
  bool v67; // [rsp+78h] [rbp-30h]
  unsigned int v71; // [rsp+D8h] [rbp+30h]
  int *Destinationa; // [rsp+E0h] [rbp+38h]

  Length = a6;
  v65 = &Destination[Length];
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 5u )
  {
    v10 = 0;
    v9 = 1;
  }
  else
  {
    v9 = 1;
    v10 = 1;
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
      0x80u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v12 = this + 4;
  v66 = this + 4;
  IsLockedShared = tagDomLock::IsLockedShared(this + 4);
  v67 = IsLockedShared;
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceShared(*v12);
  }
  v15 = a4;
  v16 = (CTouchProcessor *)(a4 * a3);
  if ( a6 != (_DWORD)v16 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5425);
    v15 = a4;
  }
  if ( a6 < v15 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v17 = 0;
    }
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(UserSessionState + 56728),
        3u,
        4u,
        0x81u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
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
        0x82u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    if ( !IsLockedShared )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v12);
    }
    return 0LL;
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v16, a2);
  v24 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v25 = 0;
    }
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 56728),
        3u,
        4u,
        0x83u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v28 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v28 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x84u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
LABEL_73:
    CInpLockGuardShared::~CInpLockGuardShared(&v66);
    return 0LL;
  }
  FrameById = (const struct CPointerInputFrame *)CTouchProcessor::FindFrameById(
                                                   (__int64)this,
                                                   *((_DWORD *)NonConstMsgData + 7),
                                                   4);
  v31 = FrameById;
  v64 = FrameById;
  if ( !FrameById )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v32 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v32 = 0;
    }
    v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        *(void **)(v34 + 56728),
        3u,
        4u,
        0x85u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v35 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v35 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v35,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x86u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    goto LABEL_73;
  }
  if ( *((_DWORD *)v24 + 8) >= *((_DWORD *)FrameById + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5453);
  }
  v36 = *((_QWORD *)v31 + 30) + 520LL * *((unsigned int *)v24 + 8);
  if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v36) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5455);
  }
  HistoryCount = CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v36);
  v71 = HistoryCount;
  if ( a3 == 1 || (PointerRawData = 0, a3 == HistoryCount) )
  {
    PointerRawData = 1;
  }
  if ( !PointerRawData )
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
      v43 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v37);
      WPP_RECORDER_AND_TRACE_SF_LL(
        WPP_GLOBAL_Control->Logger,
        v41,
        v42,
        *(void **)(v43 + 56728),
        3u,
        (__int64)v61,
        0x87u,
        v62);
    }
    v31 = v64;
  }
  if ( IsExemptInjectionDevice(*((_QWORD *)v31 + 8), v37, v39) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v45 = 0;
    }
    v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v47 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v44);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(v47 + 56728),
        4u,
        4u,
        0x88u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    RtlSetVolatileMemory(Destination, 0, Length * 4);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v48 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v48 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v48 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v48,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x8Au,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
  }
  else
  {
    v49 = Destination;
    if ( PointerRawData )
    {
      PointerRawData = (unsigned int)CTouchProcessor::GetPointerRawData(
                                       this,
                                       v31,
                                       *(_DWORD *)(v36 + 156),
                                       *(_WORD *)(v36 + 162),
                                       a4,
                                       a5,
                                       Destination);
      if ( !PointerRawData )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v51 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v51 = 0;
        }
        v52 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v51 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v53 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v50);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v51,
            v52,
            *(void **)(v53 + 56728),
            3u,
            4u,
            0x8Bu,
            (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
        }
        v31 = v64;
        v49 = Destination;
      }
      if ( PointerRawData )
      {
        Destinationa = &v49[a4];
        if ( a3 > 1 )
        {
          v54 = *(_DWORD *)(v36 + 384);
          PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice(this, v31);
          do
          {
            if ( !PreviousFrameByDevice || v71 <= 1 )
            {
              break;
            }
            if ( v54 >= *((_DWORD *)PreviousFrameByDevice + 12) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5524);
            }
            v56 = *((_QWORD *)PreviousFrameByDevice + 30) + 520LL * v54;
            if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v56) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5526);
            }
            if ( &Destinationa[a4] > v65 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || (v57 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v57 = 0;
              }
              v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v57 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v59 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, a4);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v57,
                  v58,
                  *(void **)(v59 + 56728),
                  3u,
                  4u,
                  0x8Cu,
                  (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
              }
              PointerRawData = 0;
            }
            else
            {
              PointerRawData = (unsigned int)CTouchProcessor::GetPointerRawData(
                                               this,
                                               PreviousFrameByDevice,
                                               *(_DWORD *)(v56 + 156),
                                               *(_WORD *)(v56 + 162),
                                               a4,
                                               a5,
                                               Destinationa);
              if ( PointerRawData )
              {
                Destinationa += a4;
              }
            }
            if ( (unsigned int)CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v56) != v71 - 1 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5548);
            }
            v71 = CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v56);
            v54 = *(_DWORD *)(v56 + 384);
            PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice(this, PreviousFrameByDevice);
          }
          while ( PointerRawData );
        }
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v60 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v60 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v60 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v60,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x8Du,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
  }
  CInpLockGuardShared::~CInpLockGuardShared(&v66);
  return PointerRawData;
}
