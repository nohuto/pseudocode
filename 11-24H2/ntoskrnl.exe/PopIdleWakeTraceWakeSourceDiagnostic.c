/*
 * XREFs of PopIdleWakeTraceWakeSourceDiagnostic
 * Callers:
 *     PopIdleWakeNotifyModernStandbyExitWorker
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     memset_0
 *     PopIdleWakeCalculateConvergedBuckets
 *     PopIdleWakeSendDripsWakeSourceTelemetry
 */

void __fastcall PopIdleWakeTraceWakeSourceDiagnostic(__int64 a1, __int64 a2)
{
  unsigned int v4; // ecx
  unsigned int v5; // r9d
  unsigned int v6; // ecx
  ULONGLONG v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  REGHANDLE v12; // rcx
  unsigned int v13; // ecx
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v15[3]; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v16[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+44h] [rbp-BCh]
  char v18; // [rsp+48h] [rbp-B8h] BYREF
  char v19; // [rsp+50h] [rbp-B0h] BYREF
  char v20; // [rsp+58h] [rbp-A8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE *v22; // [rsp+1D0h] [rbp+D0h]
  __int64 v23; // [rsp+1D8h] [rbp+D8h]
  char *v24; // [rsp+1E0h] [rbp+E0h]
  __int64 v25; // [rsp+1E8h] [rbp+E8h]
  char *v26; // [rsp+1F0h] [rbp+F0h]
  __int64 v27; // [rsp+1F8h] [rbp+F8h]
  char *v28; // [rsp+200h] [rbp+100h]
  __int64 v29; // [rsp+208h] [rbp+108h]
  _DWORD *v30; // [rsp+210h] [rbp+110h]
  __int64 v31; // [rsp+218h] [rbp+118h]
  __int64 v32; // [rsp+220h] [rbp+120h]
  unsigned int v33; // [rsp+228h] [rbp+128h]
  int v34; // [rsp+22Ch] [rbp+12Ch]
  __int64 v35; // [rsp+230h] [rbp+130h]
  __int64 v36; // [rsp+238h] [rbp+138h]

  v17 = 0;
  v15[0] = 0;
  memset_0(v16, 0, 0x174uLL);
  v14 = 0;
  PopIdleWakeSendDripsWakeSourceTelemetry(a1, (int *)a2, 0);
  PopIdleWakeSendDripsWakeSourceTelemetry(a1, (int *)a2, 1);
  if ( PopDiagSleepStudyHandleRegistered
    && EtwEventEnabled(PopDiagSleepStudyHandle, &SLEEPSTUDY_EVT_SCENARIO_DRIPS_WAKE_ACCOUNTING) )
  {
    PopIdleWakeCalculateConvergedBuckets(a2, (__int64)v16);
    v4 = *(unsigned __int16 *)(a2 + 768);
    v5 = 8;
    v14 = PopWnfCsEnterScenarioId;
    UserData.Ptr = (ULONGLONG)&v14;
    v22 = v16;
    v33 = v4;
    v24 = &v18;
    v26 = &v19;
    v28 = &v20;
    v15[0] = v4 >> 1;
    v30 = v15;
    v32 = *(_QWORD *)(a2 + 776);
    v6 = *(unsigned __int16 *)(a2 + 848);
    *(_QWORD *)&UserData.Size = 1LL;
    v23 = 4LL;
    v25 = 8LL;
    v27 = 8LL;
    v29 = 8LL;
    v31 = 4LL;
    v34 = 0;
    v35 = a2 + 848;
    v36 = 2LL;
    if ( (_WORD)v6 )
    {
      v7 = a2 + 852;
      v8 = v6;
      do
      {
        v9 = 2LL * v5;
        *(&UserData.Ptr + v9) = v7 - 2;
        *((_QWORD *)&UserData.Size + v9) = 2LL;
        v10 = 2LL * (v5 + 1);
        v5 += 2;
        *(&UserData.Ptr + v10) = v7;
        v7 += 10LL;
        *((_QWORD *)&UserData.Size + v10) = 8LL;
        --v8;
      }
      while ( v8 );
    }
    v11 = 2LL * v5;
    *(&UserData.Ptr + v11) = (ULONGLONG)&PopWnfCsEnterScenarioId;
    v12 = PopDiagSleepStudyHandle;
    *((_QWORD *)&UserData.Size + v11) = 8LL;
    EtwWrite(v12, &SLEEPSTUDY_EVT_SCENARIO_DRIPS_WAKE_ACCOUNTING, 0LL, v5 + 1, &UserData);
  }
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DRIPS_WAKE_SOURCE_MAPPING) )
    {
      v13 = *(unsigned __int16 *)(a2 + 768);
      UserData.Ptr = a2 + 4;
      v25 = v13;
      v15[0] = v13 >> 1;
      v22 = v15;
      v24 = *(char **)(a2 + 776);
      *(_QWORD *)&UserData.Size = 4LL;
      v23 = 4LL;
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_DRIPS_WAKE_SOURCE_MAPPING, 0LL, 3u, &UserData);
    }
  }
}
