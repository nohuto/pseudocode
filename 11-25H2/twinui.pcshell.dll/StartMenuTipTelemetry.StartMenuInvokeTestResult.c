/*
 * XREFs of ?StartMenuInvokeTestResult@StartMenuTipTelemetry@@SAXEGHHH@Z
 * Callers:
 *     ?on_result@?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Provider@LauncherTelemetryLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall StartMenuTipTelemetry::StartMenuInvokeTestResult(char a1, __int16 a2, int a3, int a4, int a5)
{
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r10
  char v12; // [rsp+38h] [rbp-61h] BYREF
  __int16 v13; // [rsp+3Ah] [rbp-5Fh] BYREF
  int v14; // [rsp+3Ch] [rbp-5Dh] BYREF
  int v15; // [rsp+40h] [rbp-59h] BYREF
  int v16; // [rsp+44h] [rbp-55h] BYREF
  __int64 v17; // [rsp+48h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+58h] [rbp-41h] BYREF
  char *v19; // [rsp+78h] [rbp-21h]
  __int64 v20; // [rsp+80h] [rbp-19h]
  __int16 *v21; // [rsp+88h] [rbp-11h]
  __int64 v22; // [rsp+90h] [rbp-9h]
  int *v23; // [rsp+98h] [rbp-1h]
  __int64 v24; // [rsp+A0h] [rbp+7h]
  int *v25; // [rsp+A8h] [rbp+Fh]
  __int64 v26; // [rsp+B0h] [rbp+17h]
  int *v27; // [rsp+B8h] [rbp+1Fh]
  __int64 v28; // [rsp+C0h] [rbp+27h]
  __int64 *v29; // [rsp+C8h] [rbp+2Fh]
  __int64 v30; // [rsp+D0h] [rbp+37h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl);
  v10 = LauncherTelemetryLogging::Provider(v9);
  if ( *(_DWORD *)v10 > 5u )
  {
    if ( tlgKeywordOn((__int64)v10, 0x400000000000LL) )
    {
      v29 = &v17;
      v14 = a5;
      v27 = &v14;
      v30 = 8LL;
      v25 = &v15;
      v17 = 0x1000000LL;
      v23 = &v16;
      v15 = a4;
      v21 = &v13;
      v19 = &v12;
      v16 = a3;
      v13 = a2;
      v12 = a1;
      v28 = 4LL;
      v26 = 4LL;
      v24 = 4LL;
      v22 = 2LL;
      v20 = 1LL;
      tlgWriteTransfer_EventWriteTransfer(v11, byte_18087C6AA, 0LL, 0LL, 8u, &v18);
    }
  }
}
