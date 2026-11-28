/*
 * XREFs of ??$narrow@K_K$0A@@gsl@@YAK_K@Z @ 0x18023EE44
 * Callers:
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180195578 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x18023F090 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

__int64 __fastcall gsl::narrow<unsigned long,unsigned __int64,0>(__int64 a1)
{
  __int64 result; // rax
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+28h] [rbp-20h]

  result = (unsigned int)a1;
  if ( (unsigned int)a1 != a1 )
  {
    pExceptionObject = &gsl::narrowing_error::`vftable';
    v3 = 0LL;
    throw (gsl::narrowing_error *)&pExceptionObject;
  }
  return result;
}
