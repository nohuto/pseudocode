/*
 * XREFs of rimProcessAnyQueuedCompleteFrames
 * Callers:
 *     rimCompleteReads
 *     RIMOnPnpNotification
 * Callees:
 *     ?DispatchFrame@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURIMCOMPLETEFRAME@@W4DispatchType@12@@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RimDeviceTypeToRimInputType
 *     rimDispatchCompleteFrame
 *     rimDispatchCompleteFrames
 *     rimFindOtherQueuedFrames
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qi
 */

int __fastcall rimProcessAnyQueuedCompleteFrames(struct RawInputManagerObject *a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **v5; // rax
  struct RawInputManagerObject *v6; // rcx
  LARGE_INTEGER *v7; // rbp
  __int64 v8; // r15
  int v9; // eax
  char v10; // bl
  char v11; // di
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  struct RawInputManagerObject **v14; // rax
  char v15; // si
  char v16; // r14
  __int64 v17; // rax
  int OtherQueuedFrames; // eax
  struct RIMDEV *v19; // rdx
  __int64 v21; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+28h] [rbp-60h]
  __int64 v23; // [rsp+38h] [rbp-50h]
  int v24; // [rsp+90h] [rbp+8h] BYREF
  PVOID Buffer; // [rsp+98h] [rbp+10h] BYREF
  unsigned int *v26; // [rsp+A0h] [rbp+18h] BYREF

  if ( (*(_DWORD *)(a2 + 184) & 0x80u) == 0 )
  {
    v24 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 850);
  }
  if ( (*(_DWORD *)(a2 + 168) & 0x200) != 0 )
  {
    v24 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 851);
  }
  LODWORD(v5) = (_DWORD)a1 + 744;
  v6 = (struct RawInputManagerObject *)*((_QWORD *)a1 + 93);
  if ( v6 != (struct RawInputManagerObject *)((char *)a1 + 744) && *((_BYTE *)a1 + 776) )
  {
    v7 = (LARGE_INTEGER *)((char *)v6 - 8);
    v8 = *((_QWORD *)v6 + 4);
    if ( (*((_QWORD *)a1 + 104) || *((_DWORD *)a1 + 264))
      && (v9 = *(_DWORD *)(v8 + 240), (v9 & 0x2000) != 0)
      && (v9 & 0x1000000) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v10 = 0;
      }
      v5 = &WPP_RECORDER_INITIALIZED;
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
        LODWORD(v5) = WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v10,
                        v11,
                        *(void **)(UserSessionState + 20520),
                        4u,
                        1u,
                        0x14u,
                        (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids);
      }
    }
    else
    {
      v13 = *(_QWORD *)v6;
      if ( *(struct RawInputManagerObject **)(*(_QWORD *)v6 + 8LL) != v6
        || (v14 = (struct RawInputManagerObject **)*((_QWORD *)v6 + 1), *v14 != v6) )
      {
        __fastfail(3u);
      }
      *v14 = (struct RawInputManagerObject *)v13;
      *(_QWORD *)(v13 + 8) = v14;
      *((_QWORD *)v6 + 1) = v6;
      *(_QWORD *)v6 = v6;
      v7[5].QuadPart = 0LL;
      --*(_QWORD *)(v8 + 248);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v15 = 0;
      }
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v13, a3);
        WPP_RECORDER_AND_TRACE_SF_qi(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(v17 + 20520),
          v21,
          v22,
          0x13u,
          v23);
      }
      if ( ((unsigned int)RimDeviceTypeToRimInputType((v8 + 72) & -(__int64)(v8 != 0), 2) & *((_DWORD *)a1 + 21)) == 0 )
      {
        v24 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 910);
      }
      if ( (*(_DWORD *)(((v8 + 72) & -(__int64)(v8 != 0)) + 0xB8) & 0x80u) == 0 )
      {
        v24 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 911);
      }
      *((_BYTE *)a1 + 776) = 0;
      InputTraceLogging::RIM::DispatchFrame((v8 + 72) & -(__int64)(v8 != 0), (int *)v7, 1LL);
      v26 = 0LL;
      Buffer = 0LL;
      v24 = 0;
      OtherQueuedFrames = rimFindOtherQueuedFrames(
                            (__int64)a1,
                            (v8 + 72) & -(__int64)(v8 != 0),
                            (unsigned int *)v7,
                            &v26,
                            &Buffer,
                            (unsigned int *)&v24);
      v19 = (struct RIMDEV *)((v8 + 72) & -(__int64)(v8 != 0));
      if ( OtherQueuedFrames )
      {
        rimDispatchCompleteFrames(a1, v19, (__int64)v26, (LARGE_INTEGER *)Buffer, v24);
        GreDeleteFastMutex((char *)Buffer);
      }
      else
      {
        rimDispatchCompleteFrame(a1, v19, v7);
      }
      LODWORD(v5) = ObfDereferenceObject((PVOID)v8);
    }
  }
  return (int)v5;
}
