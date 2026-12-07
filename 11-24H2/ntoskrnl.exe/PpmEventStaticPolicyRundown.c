/*
 * XREFs of PpmEventStaticPolicyRundown
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     PpmEventStaticPolicyRundownEx
 */

void __fastcall PpmEventStaticPolicyRundown(__int64 a1)
{
  int v1; // ecx
  char v2; // [rsp+30h] [rbp-D0h] BYREF
  int v3; // [rsp+34h] [rbp-CCh] BYREF
  int v4; // [rsp+38h] [rbp-C8h] BYREF
  int v5; // [rsp+3Ch] [rbp-C4h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-C0h] BYREF
  char *v7; // [rsp+50h] [rbp-B0h]
  __int64 v8; // [rsp+58h] [rbp-A8h]
  int *v9; // [rsp+60h] [rbp-A0h]
  __int64 v10; // [rsp+68h] [rbp-98h]
  int *v11; // [rsp+70h] [rbp-90h]
  __int64 v12; // [rsp+78h] [rbp-88h]
  int *v13; // [rsp+80h] [rbp-80h]
  __int64 v14; // [rsp+88h] [rbp-78h]
  int *v15; // [rsp+90h] [rbp-70h]
  __int64 v16; // [rsp+98h] [rbp-68h]
  int *v17; // [rsp+A0h] [rbp-60h]
  __int64 v18; // [rsp+A8h] [rbp-58h]
  int *v19; // [rsp+B0h] [rbp-50h]
  __int64 v20; // [rsp+B8h] [rbp-48h]
  int *v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  int *v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  int *v25; // [rsp+E0h] [rbp-20h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  char *v27; // [rsp+F0h] [rbp-10h]
  __int64 v28; // [rsp+F8h] [rbp-8h]
  int *v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+108h] [rbp+8h]
  int *v31; // [rsp+110h] [rbp+10h]
  __int64 v32; // [rsp+118h] [rbp+18h]
  int *v33; // [rsp+120h] [rbp+20h]
  __int64 v34; // [rsp+128h] [rbp+28h]

  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(a1) )
  {
    PpmEventStaticPolicyRundownEx();
  }
  else if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_STATIC_POLICY_RUNDOWN_V4) )
  {
    v1 = PpmPerfQosTransitionHysteresisOverride;
    UserData.Ptr = (ULONGLONG)&PpmPerfBoostAtGuaranteed;
    v3 = 0;
    v7 = &PpmPerfIdealAggressiveIncreaseThreshold;
    *(_QWORD *)&UserData.Size = 4LL;
    if ( PpmPerfQosTransitionHysteresisOverride == -1 )
    {
      v1 = PpmPerfQosTransitionHysteresis;
    }
    v9 = &PpmPerfSingleStepSize;
    v4 = v1;
    v11 = &PpmPerfCalculateActualUtilization;
    v13 = &PpmPerfArtificialDomainEnabled;
    v15 = &v3;
    v17 = &PpmParkSmtUnparkingPolicy;
    v19 = &PpmParkMultiparkGranularity;
    v21 = &PpmPerfQosManageIdleProcessors;
    v23 = &v4;
    v25 = &PpmHeteroFavoredCoreRotationTimeoutMs;
    v2 = PpmParkGranularity;
    v27 = &v2;
    v5 = (unsigned __int8)PpmParkUnparkCores;
    v29 = &v5;
    v31 = &PpmHeteroMultiCoreClassesEnabled;
    v33 = &PpmHeteroMultiClassParkingEnabled;
    v8 = 4LL;
    v10 = 4LL;
    v12 = 4LL;
    v14 = 4LL;
    v16 = 4LL;
    v18 = 4LL;
    v20 = 4LL;
    v22 = 4LL;
    v24 = 4LL;
    v26 = 4LL;
    v28 = 1LL;
    v30 = 4LL;
    v32 = 4LL;
    v34 = 4LL;
    EtwWrite(PpmEtwHandle, &PPM_ETW_STATIC_POLICY_RUNDOWN_V4, 0LL, 0xFu, &UserData);
  }
}
