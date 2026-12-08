/*
 * XREFs of NtfsTelemetryBadReparse
 * Callers:
 *     NtfsGetReparsePointValue
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

char __fastcall NtfsTelemetryBadReparse(__int64 a1, unsigned int a2, unsigned int a3, PREPARSE_DATA_BUFFER a4)
{
  ULONG ReparseTag; // r15d
  ULONG v6; // esi
  int v10; // eax
  __int64 v11; // rdx
  int v12; // r9d
  ULONG v13; // r10d
  __int64 v15; // [rsp+30h] [rbp-89h] BYREF
  _RTL_FEATURE_USAGE_REPORT v16; // [rsp+38h] [rbp-81h] BYREF
  __int64 v17; // [rsp+40h] [rbp-79h] BYREF
  __int64 v18; // [rsp+48h] [rbp-71h] BYREF
  __int64 v19; // [rsp+50h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+60h] [rbp-59h] BYREF
  __int64 *v21; // [rsp+80h] [rbp-39h]
  ULONG v22; // [rsp+88h] [rbp-31h]
  int v23; // [rsp+8Ch] [rbp-2Dh]
  __int64 *v24; // [rsp+90h] [rbp-29h]
  int v25; // [rsp+98h] [rbp-21h]
  int v26; // [rsp+9Ch] [rbp-1Dh]
  char *v27; // [rsp+A0h] [rbp-19h]
  int v28; // [rsp+A8h] [rbp-11h]
  int v29; // [rsp+ACh] [rbp-Dh]
  __int64 *v30; // [rsp+B0h] [rbp-9h]
  int v31; // [rsp+B8h] [rbp-1h]
  int v32; // [rsp+BCh] [rbp+3h]
  __int64 *v33; // [rsp+C0h] [rbp+7h]
  int v34; // [rsp+C8h] [rbp+Fh]
  int v35; // [rsp+CCh] [rbp+13h]
  _RTL_FEATURE_USAGE_REPORT *v36; // [rsp+D0h] [rbp+17h]
  int v37; // [rsp+D8h] [rbp+1Fh]
  int v38; // [rsp+DCh] [rbp+23h]

  ReparseTag = 0;
  v6 = 0;
  v16 = (_RTL_FEATURE_USAGE_REPORT)(unsigned int)Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_featureState;
  if ( (Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_featureState & 0x10) == 0 )
  {
    v16.FeatureId = Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_descriptor,
      v16,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v16.FeatureId,
      3,
      (__int64)&Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_descriptor);
  }
  LOBYTE(v10) = SharedUserData.SystemTime.LowPart;
  v11 = *(_QWORD *)(a1 + 96);
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v11 + 8928) > *((__int64 *)&xmmword_140099508 + 1) )
  {
    *(_QWORD *)(v11 + 8928) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( a4 && a3 >= 4 )
    {
      ReparseTag = a4->ReparseTag;
    }
    v16 = (_RTL_FEATURE_USAGE_REPORT)(unsigned int)Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_featureState;
    if ( (Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_featureState & 0x10) == 0 )
    {
      v16.FeatureId = Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_descriptor,
        v16,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v16.FeatureId,
        3,
        (__int64)&Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_descriptor);
    }
    v10 = *(_DWORD *)(a1 + 4);
    if ( (v10 & 8) != 0 )
    {
      v6 = *(_DWORD *)(a1 + 176);
    }
    if ( (unsigned int)dword_1400961B8 > 4 )
    {
      LOBYTE(v10) = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
      if ( (_BYTE)v10 )
      {
        v23 = 0;
        v26 = 0;
        v29 = 0;
        v21 = &v19;
        v25 = v12;
        v24 = &v17;
        LOBYTE(v15) = a4 != 0LL;
        v32 = 0;
        v35 = 0;
        v38 = 0;
        v27 = (char *)&v17 + 4;
        v30 = &v15;
        v33 = &v18;
        v36 = &v16;
        v28 = v12;
        v34 = v12;
        v37 = v12;
        v22 = v13;
        v31 = 1;
        LODWORD(v18) = ReparseTag;
        v16.FeatureId = v6;
        LOBYTE(v10) = tlgWriteTransfer_EtwWriteTransfer(
                        (__int64)&dword_1400961B8,
                        byte_140071C92,
                        0LL,
                        0LL,
                        v13,
                        &v20,
                        v15,
                        v16,
                        __PAIR64__(a3, a2),
                        v18,
                        0x1000000LL);
      }
    }
  }
  return v10;
}
