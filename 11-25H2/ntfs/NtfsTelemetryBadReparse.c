/*
 * XREFs of NtfsTelemetryBadReparse @ 0x140287134
 * Callers:
 *     NtfsGetReparsePointValue @ 0x140138250 (NtfsGetReparsePointValue.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1400406B4 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x140043490 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryBadReparse(__int64 a1, int a2, unsigned int a3, int *a4)
{
  int v4; // r15d
  ULONG v6; // esi
  int v10; // eax
  __int64 v11; // rdx
  int v12; // r9d
  ULONG v13; // r10d
  bool v15; // [rsp+30h] [rbp-89h] BYREF
  _RTL_FEATURE_USAGE_REPORT v16; // [rsp+38h] [rbp-81h] BYREF
  int v17; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-75h] BYREF
  int v19; // [rsp+48h] [rbp-71h] BYREF
  __int64 v20; // [rsp+50h] [rbp-69h] BYREF
  char v21[32]; // [rsp+60h] [rbp-59h] BYREF
  __int64 *v22; // [rsp+80h] [rbp-39h]
  ULONG v23; // [rsp+88h] [rbp-31h]
  int v24; // [rsp+8Ch] [rbp-2Dh]
  int *v25; // [rsp+90h] [rbp-29h]
  int v26; // [rsp+98h] [rbp-21h]
  int v27; // [rsp+9Ch] [rbp-1Dh]
  unsigned int *v28; // [rsp+A0h] [rbp-19h]
  int v29; // [rsp+A8h] [rbp-11h]
  int v30; // [rsp+ACh] [rbp-Dh]
  bool *v31; // [rsp+B0h] [rbp-9h]
  int v32; // [rsp+B8h] [rbp-1h]
  int v33; // [rsp+BCh] [rbp+3h]
  int *v34; // [rsp+C0h] [rbp+7h]
  int v35; // [rsp+C8h] [rbp+Fh]
  int v36; // [rsp+CCh] [rbp+13h]
  _RTL_FEATURE_USAGE_REPORT *v37; // [rsp+D0h] [rbp+17h]
  int v38; // [rsp+D8h] [rbp+1Fh]
  int v39; // [rsp+DCh] [rbp+23h]

  v4 = 0;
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
  LOBYTE(v10) = MEMORY[0xFFFFF78000000014];
  v11 = *(_QWORD *)(a1 + 96);
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v11 + 8928) > *((__int64 *)&xmmword_140099508 + 1) )
  {
    *(_QWORD *)(v11 + 8928) = MEMORY[0xFFFFF78000000014];
    if ( a4 && a3 >= 4 )
      v4 = *a4;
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
      v6 = *(_DWORD *)(a1 + 176);
    if ( (unsigned int)dword_1400961B8 > 4 )
    {
      LOBYTE(v10) = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
      if ( (_BYTE)v10 )
      {
        v24 = 0;
        v27 = 0;
        v30 = 0;
        v22 = &v20;
        v26 = v12;
        v25 = &v17;
        v15 = a4 != 0LL;
        v33 = 0;
        v36 = 0;
        v39 = 0;
        v28 = &v18;
        v31 = &v15;
        v34 = &v19;
        v37 = &v16;
        v29 = v12;
        v35 = v12;
        v38 = v12;
        v20 = 0x1000000LL;
        v23 = v13;
        v17 = a2;
        v18 = a3;
        v32 = 1;
        v19 = v4;
        v16.FeatureId = v6;
        LOBYTE(v10) = tlgWriteTransfer_EtwWriteTransfer(
                        (__int64)&dword_1400961B8,
                        byte_140071C92,
                        0LL,
                        0LL,
                        v13,
                        (PEVENT_DATA_DESCRIPTOR)v21);
      }
    }
  }
  return v10;
}
