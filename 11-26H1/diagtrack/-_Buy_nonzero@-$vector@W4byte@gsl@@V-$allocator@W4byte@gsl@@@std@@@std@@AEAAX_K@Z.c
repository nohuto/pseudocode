/*
 * XREFs of ?_Buy_nonzero@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180168EA0
 * Callers:
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x180168C74 (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV-$allocator@W4byte@gsl@@.c)
 *     ??$?0V?$allocator@W4byte@gsl@@@std@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBW4byte@gsl@@AEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x1802365E4 (--$-0V-$allocator@W4byte@gsl@@@std@@$0A@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@st.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180313D20 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 */

__int64 __fastcall std::vector<enum gsl::byte>::_Buy_nonzero(__int64 a1, unsigned __int64 a2)
{
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  return std::vector<enum gsl::byte>::_Buy_raw(a1, a2);
}
