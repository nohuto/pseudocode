/*
 * XREFs of RIMGetLastInvertedPenTime
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_i
 */

unsigned __int64 __fastcall RIMGetLastInvertedPenTime(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdi
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  char v4; // bl
  char v5; // si
  char v6; // bp
  __int64 UserSessionState; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  _QWORD **v13; // r14
  _QWORD *i; // rsi
  __int64 v15; // rax
  __int64 v16; // rdx
  char v17; // si
  __int64 v18; // rax
  __int64 v20; // [rsp+28h] [rbp-50h]

  v2 = 0LL;
  v3 = WPP_GLOBAL_Control;
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x8Eu,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v8 = W32GetUserSessionState(v3, a2);
  RIMLockExclusive((PULONG_PTR)(v8 + 48));
  v13 = (_QWORD **)(W32GetUserSessionState(v10, v9) + 112);
  for ( i = *v13; i != v13; i = (_QWORD *)*i )
  {
    v12 = i - 2;
    if ( i == (_QWORD *)16 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4826);
    }
    else if ( (*((_DWORD *)v12 + 21) & 4) != 0 && v12[100] > v2 )
    {
      v2 = v12[100];
    }
  }
  v15 = W32GetUserSessionState(v12, v11);
  RIMUnlockExclusive((unsigned __int64 *)(v15 + 48));
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
    WPP_RECORDER_AND_TRACE_SF_i(
      WPP_GLOBAL_Control->Logger,
      v4,
      v17,
      *(void **)(v18 + 20520),
      4u,
      v20,
      0x8Fu,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  return v2;
}
