/*
 * XREFs of ??$_Construct_n@AEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@1@Z @ 0x18018E0F0
 * Callers:
 *     ??0?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800B1CAC (--0-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardReportItem@.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1802B72C0 (--$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@V-$allocator@UP.c)
 *     ??1?$_Tidy_guard@V?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1802B761C (--1-$_Tidy_guard@V-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyG.c)
 *     ?_Buy_raw@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1802B7D7C (-_Buy_raw@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardRepo.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Construct_n<Microsoft::Diagnostics::PrivacyGuardReportItem * const &,Microsoft::Diagnostics::PrivacyGuardReportItem * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Buy_raw();
    v7 = a1;
    a1[1] = std::_Uninitialized_copy<Microsoft::Diagnostics::PrivacyGuardReportItem *,Microsoft::Diagnostics::PrivacyGuardReportItem *,std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(
              *a3,
              *a4,
              *a1,
              a1);
    v7 = 0LL;
    std::_Tidy_guard<std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>>(&v7);
  }
}
