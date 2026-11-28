/*
 * XREFs of ??$_Construct_n@AEBQEAUXboxUser@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUXboxUser@Diagnostics@Microsoft@@1@Z @ 0x180084178
 * Callers:
 *     ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800840F0 (--0-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?_Buy_raw@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAX_K@Z @ 0x18002E194 (-_Buy_raw@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??1?$_Tidy_guard@V?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18015264C (--1-$_Tidy_guard@V-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@M.c)
 *     ??$_Uninitialized_copy@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x1802E5718 (--$_Uninitialized_copy@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V-$allocator@UXboxUser@Diagno.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::_Construct_n<Microsoft::Diagnostics::XboxUser * const &,Microsoft::Diagnostics::XboxUser * const &>(
        __int64 *a1,
        unsigned __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL )
      std::vector<wil::FailureInfo>::_Xlength(a1);
    std::vector<std::pair<std::string,unsigned __int64>>::_Buy_raw(a1, a2);
    v7 = a1;
    a1[1] = std::_Uninitialized_copy<Microsoft::Diagnostics::XboxUser *,Microsoft::Diagnostics::XboxUser *,std::allocator<Microsoft::Diagnostics::XboxUser>>(
              *a3,
              *a4,
              *a1,
              a1);
    v7 = 0LL;
    std::_Tidy_guard<std::vector<Microsoft::Diagnostics::XboxUser>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::XboxUser>>(&v7);
  }
}
