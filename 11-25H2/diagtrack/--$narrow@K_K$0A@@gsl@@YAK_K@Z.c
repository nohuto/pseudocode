/*
 * XREFs of ??$narrow@K_K$0A@@gsl@@YAK_K@Z @ 0x1801E67F4
 * Callers:
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x1801E6AF0 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802B1E10 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 * Callees:
 *     ??0narrowing_error@gsl@@QEAA@XZ @ 0x180199B90 (--0narrowing_error@gsl@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

__int64 __fastcall gsl::narrow<unsigned long,unsigned __int64,0>(__int64 a1)
{
  __int128 pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+30h] [rbp-18h]

  if ( (unsigned int)a1 != a1 )
  {
    pExceptionObject = 0LL;
    v3 = 0LL;
    gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&pExceptionObject);
    throw (gsl::narrowing_error *)&pExceptionObject;
  }
  return (unsigned int)a1;
}
