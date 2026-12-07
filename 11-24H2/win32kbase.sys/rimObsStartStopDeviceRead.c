/*
 * XREFs of rimObsStartStopDeviceRead
 * Callers:
 *     RawInputManagerObjectDelete
 *     rimObsAddInputObserver
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?HandleDirectStartStopDeviceReadRequest@CHidInput@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAllocateAndLinkHidTLCInfo
 *     RIMFreeHidTLCInfo
 *     RIMHidTLCActive
 *     RIMSearchHidTLCInfo
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall rimObsStartStopDeviceRead(__int64 a1, __int64 a2)
{
  char v2; // r12
  char v3; // si
  char v4; // r14
  __int64 v5; // rax
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // di
  __int64 UserSessionState; // rax
  __int64 v10; // r8
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // ebx
  __int64 v15; // rsi
  char v16; // si
  char v17; // r13
  __int64 v18; // rax
  char v19; // si
  char v20; // bp
  __int64 v21; // rax
  int v22; // eax
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // r12
  char v25; // r13
  void *v26; // r9
  char v27; // r12
  char v28; // r13
  void *v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  char v33; // r14
  char v34; // r15
  __int64 v35; // rax
  __int64 v36; // [rsp+40h] [rbp-58h]
  __int64 v37; // [rsp+48h] [rbp-50h]
  unsigned __int64 *v38[9]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int16 v39; // [rsp+B0h] [rbp+18h]
  int v40; // [rsp+B8h] [rbp+20h]
  int v41; // [rsp+B8h] [rbp+20h]

  v2 = a2;
  if ( *(_DWORD *)(a1 + 108) == 2 )
  {
    v7 = *(_WORD *)(a1 + 112);
    v8 = *(_WORD *)(a1 + 116);
    v39 = v7;
    UserSessionState = W32GetUserSessionState(a1, a2);
    RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
      (RIMLOCKExclusiveIfNeeded *)v38,
      (struct RIMLOCK *)(UserSessionState + 96));
    v11 = RIMSearchHidTLCInfo(v7, v8, v10);
    v14 = 0;
    v15 = (__int64)v11;
    if ( v2 && !v11 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v16 = 0;
      }
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(v18 + 56728),
          4u,
          1u,
          0x37u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          v39,
          v8);
      }
      v15 = RIMAllocateAndLinkHidTLCInfo(v39, v8, v13);
    }
    if ( v15 )
    {
      v22 = *(_DWORD *)(v15 + 28);
      if ( v2 )
      {
        v40 = v22 + 1;
        *(_DWORD *)(v15 + 28) = v22 + 1;
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v24 = 0;
        }
        v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v26 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12) + 56728);
          LODWORD(v36) = v40;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v24,
            v25,
            v26,
            4u,
            1u,
            0x39u,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
            v36);
        }
      }
      else
      {
        if ( !v22 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1035);
        }
        v41 = *(_DWORD *)(v15 + 28) - 1;
        *(_DWORD *)(v15 + 28) = v41;
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v27 = 0;
        }
        v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12) + 56728);
          LODWORD(v36) = v41;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v27,
            v28,
            v29,
            4u,
            1u,
            0x3Au,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
            v36);
        }
      }
      v30 = W32GetUserSessionState(v23, v12);
      CHidInput::HandleDirectStartStopDeviceReadRequest(*(CHidInput **)(v30 + 17896));
      if ( !*(_DWORD *)(v15 + 20) && !(unsigned int)RIMHidTLCActive((_DWORD *)v15) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v33 = 0;
        }
        v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
          LODWORD(v37) = v8;
          LODWORD(v36) = v39;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v33,
            v34,
            *(void **)(v35 + 56728),
            4u,
            1u,
            0x3Bu,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
            v36,
            v37);
        }
        RIMFreeHidTLCInfo((PVOID **)v15, v31, v32);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v19 = 0;
      }
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 56728),
          2u,
          1u,
          0x38u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      if ( !v2 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1023);
      }
      v14 = -1073741670;
    }
    RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(v38);
    return v14;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v3 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v3 = 0;
    }
    v4 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        *(void **)(v5 + 56728),
        4u,
        1u,
        0x36u,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    }
    return 0LL;
  }
}
