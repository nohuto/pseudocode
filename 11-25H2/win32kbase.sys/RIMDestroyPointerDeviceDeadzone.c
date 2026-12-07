/*
 * XREFs of RIMDestroyPointerDeviceDeadzone
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@RIMDeadzone@@QEAAXXZ
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMDestroyPointerDeviceDeadzone(__int64 a1, unsigned int a2)
{
  unsigned int v3; // edi
  char v5; // si
  _UNKNOWN **v6; // rdx
  char v7; // bp
  __int64 UserSessionState; // rax
  char **v9; // rcx
  char v10; // bl
  char v11; // si
  __int64 v12; // rax
  char v13; // bl
  char v14; // si
  __int64 v15; // rax

  v3 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = &WPP_RECORDER_INITIALIZED;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v7,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x2Au,
      (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    v6 = &WPP_RECORDER_INITIALIZED;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0x80u) == 0 )
  {
    v3 = -1073741811;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v10 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 20520),
        3u,
        1u,
        0x2Bu,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    }
  }
  else if ( a2 < 5 && (v9 = *(char ***)(a1 + 8LL * a2 + 416)) != 0LL )
  {
    _mm_lfence();
    RIMDeadzone::Release(v9);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 8LL * a2 + 416) + 4LL) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1258);
    }
    GreDeleteFastMutex(*(char **)(a1 + 8LL * a2 + 416));
    *(_QWORD *)(a1 + 8LL * a2 + 416) = 0LL;
    --*(_DWORD *)(a1 + 456);
  }
  else
  {
    v3 = -1073741811;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v13 = 0;
  }
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(v15 + 20520),
      4u,
      1u,
      0x2Cu,
      (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
      v3);
  }
  return v3;
}
