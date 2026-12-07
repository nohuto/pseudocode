/*
 * XREFs of RIMUnregisterCurrentProcessForInput
 * Callers:
 *     RIMOnProcessDestroy
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RIMUnregisterForInput
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMUnregisterCurrentProcessForInput(__int64 a1)
{
  int v1; // esi
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v3; // rdx
  __int64 v4; // r15
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // bl
  char v7; // di
  __int64 UserSessionState; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 *i; // r14
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rbx
  _QWORD *v20; // r15
  __int64 v21; // rdx
  char v22; // di
  char v23; // r14
  __int64 v24; // rax
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  __int64 v29; // [rsp+40h] [rbp-20h]
  _QWORD *v30; // [rsp+50h] [rbp-10h] BYREF
  _QWORD **v31; // [rsp+58h] [rbp-8h]

  v1 = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v3 = (__int64 *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = (__int64 *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v4 = *v3;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x12u,
      (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids);
  }
  v31 = &v30;
  v30 = &v30;
  v9 = W32GetUserSessionState(v5, v3);
  RIMLockExclusive((PULONG_PTR)(v9 + 48));
  for ( i = *(__int64 **)(W32GetUserSessionState(v11, v10) + 112);
        i != (__int64 *)(W32GetUserSessionState(v13, v12) + 112);
        i = (__int64 *)*i )
  {
    if ( !*((_BYTE *)i + 64) && !*((_BYTE *)i + 65) && i[2] == v4 )
    {
      v15 = i + 99;
      if ( (__int64 *)i[100] != i + 99 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1224);
      }
      if ( (_QWORD *)*v15 != v15 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1225);
      }
      v1 = ObReferenceObjectByPointer(i - 2, 3u, ExRawInputManagerObjectType, 0);
      if ( v1 < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1231);
      }
      v16 = v31;
      if ( *v31 != &v30 )
      {
        __fastfail(3u);
      }
      i[100] = (__int64)v31;
      v13 = &v30;
      *v15 = &v30;
      *v16 = v15;
      v31 = (_QWORD **)(i + 99);
    }
  }
  v17 = W32GetUserSessionState(v13, v12);
  RIMUnlockExclusive((unsigned __int64 *)(v17 + 48));
  v19 = v30;
  while ( v19 != &v30 )
  {
    v20 = v19 - 101;
    v1 = RIMUnregisterForInput((char *)*(v19 - 92));
    if ( v1 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v22 = 0;
      }
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
        LODWORD(v29) = v1;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 20520),
          3u,
          1u,
          0x13u,
          (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids,
          v29);
      }
      v1 = 0;
    }
    v19 = (_QWORD *)*v19;
    ObfDereferenceObject(v20);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v25 = 0;
  }
  v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
    LODWORD(v29) = v1;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v25,
      v26,
      *(void **)(v27 + 20520),
      4u,
      1u,
      0x14u,
      (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids,
      v29);
  }
  return (unsigned int)v1;
}
