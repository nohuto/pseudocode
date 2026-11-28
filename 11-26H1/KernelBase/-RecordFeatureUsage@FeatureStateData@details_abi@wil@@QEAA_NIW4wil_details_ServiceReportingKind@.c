/*
 * XREFs of ?RecordFeatureUsage@FeatureStateData@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z @ 0x180078580
 * Callers:
 *     ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z @ 0x180076CC8 (-RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_.c)
 * Callees:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180076114 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180076EB4 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1801294B8 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 */

char __fastcall wil::details_abi::FeatureStateData::RecordFeatureUsage(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  int v8; // eax
  char v9; // bl

  if ( a3 == 254 )
  {
    wil::details_abi::FeatureStateData::RecordUsage((_RTL_SRWLOCK *)a1);
    return 1;
  }
  else if ( a3 >= 0xC8 && (a3 >= 0x200 || (int)a3 < 256) )
  {
    return 0;
  }
  else
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1);
    if ( a3 <= 7 && (v8 = 204, _bittest(&v8, a3)) || a3 - 256 <= 0x7F )
    {
      wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        (wil::details_abi::RawUsageIndex *)(a1 + 8),
        a3,
        a2);
      v9 = *(_BYTE *)(a1 + 64);
    }
    else
    {
      v9 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
             a1 + 72,
             a3,
             a2,
             a4);
    }
    if ( a1 )
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1);
    return v9;
  }
}
