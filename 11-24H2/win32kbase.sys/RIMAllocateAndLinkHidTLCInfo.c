/*
 * XREFs of RIMAllocateAndLinkHidTLCInfo
 * Callers:
 *     RIMCreateHidDesc
 *     RIMIDECreateHIDDesc
 *     rimObsStartStopDeviceRead
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMSearchHidTLCInfo
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMAllocateAndLinkHidTLCInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // di
  unsigned __int16 v4; // si
  __int64 UserSessionState; // rax
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  char v12; // bl
  char v13; // di
  __int64 v14; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 *i; // rdi
  __int64 v23; // r8
  unsigned __int64 *v24; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  v4 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
    (RIMLOCKExclusiveIfNeeded *)&v24,
    (struct RIMLOCK *)(UserSessionState + 96));
  if ( RIMSearchHidTLCInfo(v4, v3, v6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 169);
  }
  v7 = Win32AllocPoolZInitImpl(256LL, 0x30uLL, 1886417746LL);
  v11 = v7;
  if ( v7 )
  {
    *(_WORD *)(v7 + 16) = v4;
    *(_WORD *)(v7 + 18) = v3;
    v16 = W32GetUserSessionState(v9, v8, v10) + 184;
    v19 = *(_QWORD *)v16;
    if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v11 = v19;
    *(_QWORD *)(v11 + 8) = v16;
    *(_QWORD *)(v19 + 8) = v11;
    *(_QWORD *)v16 = v11;
    for ( i = *(__int64 **)(W32GetUserSessionState(v19, v17, v18) + 200);
          i != (__int64 *)(W32GetUserSessionState(v21, v20, v23) + 200);
          i = (__int64 *)*i )
    {
      if ( *((_WORD *)i + 8) == v4 )
      {
        *(_DWORD *)(v11 + 32) = *((_DWORD *)i + 5);
        break;
      }
    }
    RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v24);
    return v11;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 20520),
        3u,
        1u,
        0xAu,
        &WPP_a0ce258998b33a2e55aeb3de54fb2cea_Traceguids);
    }
    RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v24);
    return 0LL;
  }
}
