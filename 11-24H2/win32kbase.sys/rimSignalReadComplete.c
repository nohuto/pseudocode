/*
 * XREFs of rimSignalReadComplete
 * Callers:
 *     rimDispatchCompleteFrames
 *     RIMOnPnpNotification
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     ?ReadComplete@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@PEBURIMDEV@@PEAU_IO_STATUS_BLOCK@@@Z
 *     ?ReadComplete@RIM@TelemetryDebug@InputTraceLogging@@SAX_K@Z
 *     ?SkipReadComplete@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@PEBURIMDEV@@@Z
 *     RIMIsInputSuppressed
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqqq
 */

void __fastcall rimSignalReadComplete(struct RawInputManagerObject *a1, struct RIMDEV *a2, struct _IO_STATUS_BLOCK *a3)
{
  _DWORD *v4; // rdi
  struct _IO_STATUS_BLOCK *v5; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  char v10; // r15
  unsigned __int64 *v11; // rbx
  char v12; // si
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  WPP_TRACE_CONTROL_BLOCK *v20; // rdx
  __int64 v21; // r8
  char v22; // r15
  __int64 v23; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  char v28; // r13
  __int64 v29; // rax
  char v30; // di
  __int64 v31; // rbx
  __int64 UserSessionState; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  char v35; // r14
  char v36; // di
  __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 MatchingChangeStamp; // [rsp+28h] [rbp-70h]
  NTSTATUS updated; // [rsp+B8h] [rbp+20h]

  v4 = (_DWORD *)((char *)a2 + 184);
  v5 = a3;
  v10 = 0;
  if ( (unsigned int)RIMIsInputSuppressed((__int64)a2) && (*v4 & 0x80u) == 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
    {
      v10 = WPP_GLOBAL_Control->Level >= 4u;
    }
    v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v31 = *((_QWORD *)a2 + 2);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v9);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v10,
        v30,
        *(void **)(UserSessionState + 20520),
        4u,
        1u,
        0xAu,
        (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
        a2,
        v31);
    }
    InputTraceLogging::RIM::DropInput((__int64)a2, 5);
    *((_BYTE *)a1 + 776) = 1;
  }
  else if ( *((_BYTE *)a1 + 776) )
  {
    InputTraceLogging::RIM::SkipReadComplete(a1, a2);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v35 = 0;
    }
    v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v37 = *((_QWORD *)a2 + 2);
      v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v34);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v35,
        v36,
        *(void **)(v38 + 20520),
        4u,
        1u,
        0xDu,
        (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
        a2,
        v37);
    }
  }
  else
  {
    v11 = (unsigned __int64 *)(W32GetUserSessionState(v8, v7, v9) + 80);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v11, 0);
    v11[1] = (unsigned __int64)KeGetCurrentThread();
    v12 = 1;
    *((LARGE_INTEGER *)a1 + 113) = KeQueryPerformanceCounter(0LL);
    *((_DWORD *)a1 + 228) = 1;
    if ( *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 168)
      && !*(_BYTE *)(W32GetUserSessionState(v17, v16, v18) + 162) )
    {
      *(_BYTE *)(W32GetUserSessionState(v17, v16, v18) + 162) = 1;
      v42 = W32GetUserSessionState(v40, v39, v41);
      KeSetTimer(*(PKTIMER *)(v42 + 168), (LARGE_INTEGER)-50000000LL, 0LL);
    }
    v19 = W32GetUserSessionState(v17, v16, v18);
    *(_QWORD *)(v19 + 88) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v19 + 80), 0);
    KeLeaveCriticalRegion();
    if ( (*v4 & 0x80u) != 0 && *(_DWORD *)(*((_QWORD *)a2 + 60) + 24LL) != 7 )
    {
      updated = ZwUpdateWnfStateData(&WNF_TOPE_INP_POINTER_DEVICE_ACTIVITY, 0LL, 0, 0LL, 0LL, 0, 0);
      if ( updated < 0 )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          v27 = WPP_GLOBAL_Control->Flags[0];
          if ( (v27 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
          {
            v10 = 1;
          }
        }
        v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v29 = W32GetUserSessionState(v27, WPP_GLOBAL_Control, v21);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v10,
            v28,
            *(void **)(v29 + 20520),
            4u,
            1u,
            0xBu,
            (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
            updated);
        }
        v5 = a3;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v12 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21);
      WPP_RECORDER_AND_TRACE_SF_qqqq(
        WPP_GLOBAL_Control->Logger,
        v12,
        v22,
        *(void **)(v23 + 20520),
        4u,
        MatchingChangeStamp,
        0xCu,
        (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids);
    }
    InputTraceLogging::RIM::ReadComplete(a1, a2, v5);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *((_QWORD *)a2 + 285) = *((_QWORD *)a2 + 286);
    *((_QWORD *)a2 + 288) = *((_QWORD *)a2 + 289);
    *((LARGE_INTEGER *)a2 + 287) = PerformanceCounter;
    InputTraceLogging::TelemetryDebug::RIM::ReadComplete(PerformanceCounter.QuadPart, v25, v26);
    *((_DWORD *)a2 + 43) |= 8u;
    ZwSetEvent(*((HANDLE *)a1 + 105), 0LL);
    ZwClose(*((HANDLE *)a1 + 105));
    *((_QWORD *)a1 + 105) = 0LL;
  }
}
