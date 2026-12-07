/*
 * XREFs of RIMInsertSimulatedContactEndStateInFrame
 * Callers:
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimAbSuppressLowerRankActivityInFrame
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     rimProcessMissingPointerDeviceContacts
 *     RIMSuppressAllActiveContacts
 * Callees:
 *     ?PopulateContact@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4tagHPD_TYPE@@GAEBUtagPOINT@@PEBUtagPOINTEREVENTINT@@W4ContactPopulationSource@12@@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAddSimulatedPointerDeviceData
 *     RIMSetContactEndState
 *     RIMStoreRawDataInPointerDeviceFrame
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall RIMInsertSimulatedContactEndStateInFrame(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        int a5,
        int a6)
{
  __int64 v6; // rdi
  int v11; // eax
  int v12; // r9d
  int v13; // edx
  __int16 v14; // r8
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  char *v19; // rdi
  int v20; // ebp
  char v21; // bl
  char v22; // si
  __int64 UserSessionState; // rax
  PVOID Buffer; // [rsp+50h] [rbp-48h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+10h] BYREF
  ULONG v26; // [rsp+B0h] [rbp+18h] BYREF

  v6 = *(_QWORD *)(a2 + 480);
  Buffer = 0LL;
  v26 = 0;
  if ( !*(_QWORD *)(v6 + 800) )
  {
    LODWORD(v25) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2146);
  }
  if ( (a3[8] & 2) == 0 )
  {
    LODWORD(v25) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2148);
  }
  v11 = a6;
  v12 = a5;
  a3[591] |= 1u;
  RIMSetContactEndState(v6, (__int64)a3, a4, v12, v11);
  v13 = *(_DWORD *)(v6 + 24);
  v14 = *((_WORD *)a3 + 1212);
  v25 = 0LL;
  InputTraceLogging::RIM::PopulateContact((const char *)a2, v13, v14, (int *)&v25, a3 + 606, 2);
  if ( (a3[8] & 4) == 0 )
  {
    v16 = RIMAddSimulatedPointerDeviceData(v15, v6, (__int64)a3, (__int64)(a3 + 606), (CHAR **)&Buffer, &v26);
    v19 = (char *)Buffer;
    v20 = v16;
    if ( v16 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v21 = 0;
      }
      v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(UserSessionState + 20520),
          4u,
          1u,
          0x30u,
          (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
          v20);
      }
    }
    else
    {
      RIMStoreRawDataInPointerDeviceFrame(a1, a2, Buffer, v26, a3 + 604);
    }
    if ( v19 )
    {
      GreDeleteFastMutex(v19);
    }
  }
}
