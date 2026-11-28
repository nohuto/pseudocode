/*
 * XREFs of ?capture@TipProcessIdentityProvider@details@tip2@@SA?AUTipProcessIdentity@23@PEAX@Z @ 0x180176A04
 * Callers:
 *     ?GetProcessIdentity@TestReportingCache@details@tip2@@QEAA?AUTipProcessIdentity@23@XZ @ 0x180172FB8 (-GetProcessIdentity@TestReportingCache@details@tip2@@QEAA-AUTipProcessIdentity@23@XZ.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801767F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 *     ?_capture_user_sid@TipProcessIdentityProvider@details@tip2@@CAXPEAXAEAUTipProcessIdentity@23@@Z @ 0x18017691C (-_capture_user_sid@TipProcessIdentityProvider@details@tip2@@CAXPEAXAEAUTipProcessIdentity@23@@Z.c)
 *     ?TipCaptureProcessTelemetryId@details@tip2@@YA_NPEAXAEAUTipProcessTelemetryId@12@@Z @ 0x180177910 (-TipCaptureProcessTelemetryId@details@tip2@@YA_NPEAXAEAUTipProcessTelemetryId@12@@Z.c)
 */

__int64 __fastcall tip2::details::TipProcessIdentityProvider::capture(__int64 a1, void *a2)
{
  struct tip2::details::TipProcessTelemetryId *v4; // r8
  __int16 v5; // cx
  __int16 v6; // dx
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+24h] [rbp-24h]
  int v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+2Ch] [rbp-1Ch]
  __int64 v13; // [rsp+30h] [rbp-18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  memset_0((void *)a1, 0, 0x176uLL);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v13 = 0LL;
  *(_WORD *)(a1 + 374) = 0;
  *(_OWORD *)(a1 + 376) = 0LL;
  *(_DWORD *)(a1 + 392) = 0;
  v12 = 0;
  if ( tip2::details::TipCaptureProcessTelemetryId(a2, &v9, v4) )
  {
    v5 = v10;
    v6 = v11;
    v7 = v13;
    *(_DWORD *)(a1 + 376) = v9;
    *(_WORD *)(a1 + 380) = v5;
    *(_WORD *)(a1 + 382) = v6;
    *(_QWORD *)(a1 + 384) = v7;
    *(_BYTE *)(a1 + 393) = 1;
  }
  tip2::details::TipProcessIdentityProvider::_capture_user_sid(a2, (struct tip2::details::TipProcessIdentity *)a1);
  return a1;
}
