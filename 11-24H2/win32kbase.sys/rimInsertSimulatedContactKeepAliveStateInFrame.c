/*
 * XREFs of rimInsertSimulatedContactKeepAliveStateInFrame
 * Callers:
 *     RIMInsertSimulatedKeepAliveStateForActiveContacts
 *     rimProcessMissingPointerDeviceContacts
 * Callees:
 *     ?PopulateContact@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4tagHPD_TYPE@@GAEBUtagPOINT@@PEBUtagPOINTEREVENTINT@@W4ContactPopulationSource@12@@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAddSimulatedPointerDeviceData
 *     rimSetContactKeepAliveState
 *     RIMStoreRawDataInPointerDeviceFrame
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall rimInsertSimulatedContactKeepAliveStateInFrame(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, int a5)
{
  __int64 v5; // rsi
  int v10; // r9d
  int v11; // edx
  __int16 v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  char *v17; // rsi
  int v18; // r15d
  char v19; // bl
  char v20; // di
  __int64 UserSessionState; // rax
  PVOID Buffer; // [rsp+50h] [rbp-38h] BYREF
  __int64 v23; // [rsp+98h] [rbp+10h] BYREF
  ULONG v24; // [rsp+A0h] [rbp+18h] BYREF

  v5 = *(_QWORD *)(a2 + 480);
  Buffer = 0LL;
  v24 = 0;
  if ( !*(_QWORD *)(v5 + 800) )
  {
    LODWORD(v23) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2007);
  }
  if ( (a3[8] & 2) == 0 )
  {
    LODWORD(v23) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2008);
  }
  if ( (a3[8] & 4) != 0 )
  {
    LODWORD(v23) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2009);
  }
  v10 = a5;
  a3[591] |= 1u;
  rimSetContactKeepAliveState(v5, (__int64)a3, a4, v10);
  v11 = *(_DWORD *)(v5 + 24);
  v12 = *((_WORD *)a3 + 1212);
  v23 = 0LL;
  InputTraceLogging::RIM::PopulateContact((const char *)a2, v11, v12, (int *)&v23, a3 + 606, 1);
  v14 = RIMAddSimulatedPointerDeviceData(v13, v5, (__int64)a3, (__int64)(a3 + 606), (CHAR **)&Buffer, &v24);
  v17 = (char *)Buffer;
  v18 = v14;
  if ( v14 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v19 = 0;
    }
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(UserSessionState + 20520),
        4u,
        1u,
        0x2Fu,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
        v18);
    }
  }
  else
  {
    RIMStoreRawDataInPointerDeviceFrame(a1, a2, Buffer, v24, a3 + 604);
  }
  if ( v17 )
  {
    GreDeleteFastMutex(v17);
  }
}
