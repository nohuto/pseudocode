/*
 * XREFs of ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18018F730
 * Callers:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B16F4 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Buy_raw@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAX_K@Z @ 0x180152D8C (-_Buy_raw@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@.c)
 *     ??1?$_Tidy_guard@V?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180199728 (--1-$_Tidy_guard@V-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@M.c)
 *     ??$_Uninitialized_copy@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x1802B732C (--$_Uninitialized_copy@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V-$allocator@UXboxUser@Diagno.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<Microsoft::Diagnostics::XboxUser>::vector<Microsoft::Diagnostics::XboxUser>(
        __int64 *a1,
        _QWORD *a2)
{
  unsigned __int64 v4; // rdx
  __int64 *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a2[1] - *a2) >> 3);
  if ( v4 )
  {
    if ( v4 > 0x666666666666666LL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<std::pair<std::string,unsigned __int64>>::_Buy_raw(a1, v4);
    v6 = a1;
    a1[1] = std::_Uninitialized_copy<Microsoft::Diagnostics::XboxUser *,Microsoft::Diagnostics::XboxUser *,std::allocator<Microsoft::Diagnostics::XboxUser>>(
              *a2,
              a2[1],
              *a1,
              a1);
    v6 = 0LL;
    std::_Tidy_guard<std::vector<Microsoft::Diagnostics::XboxUser>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::XboxUser>>(&v6);
  }
  return a1;
}
