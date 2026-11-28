/*
 * XREFs of ??$_Construct_n@AEBQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBQEAV12@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAX_KAEBQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@1@Z @ 0x18018DF3C
 * Callers:
 *     ?IsSupportedOnCurrentDeviceClass@IActionDef@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180065700 (-IsSupportedOnCurrentDeviceClass@IActionDef@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?FireSkipTelemetryEvent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEBVIActionDef@23@AEAVEscalationWorkItemState@23@@Z @ 0x180066518 (-FireSkipTelemetryEvent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEBVIActionDef@23@AEAVEsc.c)
 *     ??0?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180159CC8 (--0-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$all_ea_180159CC8.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Buy_raw@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_K@Z @ 0x180152454 (-_Buy_raw@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-.c)
 *     ??1?$_Tidy_guard@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18015A950 (--1-$_Tidy_guard@V-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$a.c)
 *     ??$_Uninitialized_copy@PEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEBV12@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@PEBV10@0PEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1801C6DB4 (--$_Uninitialized_copy@PEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEBV1.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::wstring>::_Construct_n<std::wstring * const &,std::wstring * const &>(
        __int64 *a1,
        unsigned __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  char **v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<std::string>::_Buy_raw(a1, a2);
    v7 = (char **)a1;
    a1[1] = std::_Uninitialized_copy<std::wstring const *,std::wstring const *,std::allocator<std::wstring>>(
              *a3,
              *a4,
              *a1,
              a1);
    v7 = 0LL;
    std::_Tidy_guard<std::vector<std::wstring>>::~_Tidy_guard<std::vector<std::wstring>>(&v7);
  }
}
