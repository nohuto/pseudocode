/*
 * XREFs of wil_details_RecordCachedUsage
 * Callers:
 *     wil_details_OnFeatureUsageProviderFlushNotification
 * Callees:
 *     __security_check_cookie
 *     wil_details_RecordFeatureUsageCallback
 */

void __fastcall wil_details_RecordCachedUsage(
        unsigned int featureId,
        wil_details_FeatureReportingCache *data,
        void (__fastcall *a3)(__WIL_RTL_FEATURE_USAGE_DATA *, unsigned __int64))
{
  unsigned __int32 exchange; // eax
  unsigned __int32 v6; // ett
  unsigned __int32 v7; // edx
  unsigned int v8; // ecx
  __WIL_RTL_FEATURE_USAGE_DATA *v9; // r8
  unsigned __int32 v10; // eax
  signed __int64 v11; // r8
  __WIL_RTL_FEATURE_USAGE_DATA reports[6]; // [rsp+28h] [rbp-40h] BYREF

  _m_prefetchw(data);
  exchange = data->reported.exchange;
  do
  {
    v6 = exchange;
    exchange = _InterlockedCompareExchange((volatile signed __int32 *)data, exchange & 0xFFC0401E, exchange);
  }
  while ( v6 != exchange );
  v7 = exchange;
  v8 = (exchange >> 1) & 0xF;
  if ( v8 )
  {
    _m_prefetchw(&data->recorded);
    v8 &= ~_InterlockedOr((volatile signed __int32 *)&data->recorded, v8);
  }
  v9 = reports;
  if ( (v8 & 1) != 0 )
  {
    reports[0].FeatureId = featureId;
    v9 = &reports[1];
    *(_DWORD *)&reports[0].ReportingKind = 65538;
  }
  if ( (v8 & 2) != 0 )
  {
    v9->FeatureId = featureId;
    *(_DWORD *)&v9->ReportingKind = 65542;
    ++v9;
  }
  if ( (v8 & 4) != 0 )
  {
    v9->FeatureId = featureId;
    *(_DWORD *)&v9->ReportingKind = 65539;
    ++v9;
  }
  if ( v8 >= 8 )
  {
    v9->FeatureId = featureId;
    *(_DWORD *)&v9->ReportingKind = 65543;
    ++v9;
  }
  if ( ((exchange >> 5) & 0x1FF) != 0 )
  {
    v9->FeatureId = featureId;
    v9->UsageCount = (exchange >> 5) & 0x1FF;
    v9->ReportingKind = 4 * ((exchange >> 14) & 1);
    ++v9;
  }
  v10 = exchange >> 15;
  if ( ((v7 >> 15) & 0x7F) != 0 )
  {
    v9->FeatureId = featureId;
    v9->UsageCount = v10 & 0x7F;
    v9->ReportingKind = 4 * ((v7 >> 22) & 1) + 1;
    ++v9;
  }
  v11 = v9 - reports;
  if ( v11 > 0 )
  {
    wil_details_RecordFeatureUsageCallback(reports, v11);
  }
}
