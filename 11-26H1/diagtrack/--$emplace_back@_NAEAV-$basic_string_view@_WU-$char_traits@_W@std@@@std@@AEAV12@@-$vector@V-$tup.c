/*
 * XREFs of ??$emplace_back@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@1@Z @ 0x1802E24A4
 * Callers:
 *     ?ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18016C2B0 (-ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??$construct@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@AEAV32@@?$_Default_allocator_traits@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@1@QEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@3@Z @ 0x18019DB18 (--$construct@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@st.c)
 *     ??$_Emplace_reallocate@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAV21@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@2@Z @ 0x1801BA27C (--$_Emplace_reallocate@_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@@-$vector.c)
 */

__int64 __fastcall std::vector<std::tuple<bool,std::wstring,std::wstring>>::emplace_back<bool,std::wstring_view &,std::wstring_view &>(
        _QWORD *a1,
        char *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v5; // rdx
  __int64 v7; // rdx

  v5 = a1[1];
  if ( v5 == a1[2] )
    return std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Emplace_reallocate<bool,std::wstring_view &,std::wstring_view &>(
             a1,
             v5,
             a2,
             a3,
             a4);
  std::_Default_allocator_traits<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>::construct<std::tuple<bool,std::wstring,std::wstring>,bool,std::wstring_view &,std::wstring_view &>(
    (__int64)a1,
    v5,
    a2,
    a3,
    a4);
  v7 = a1[1];
  a1[1] = v7 + 72;
  return v7;
}
