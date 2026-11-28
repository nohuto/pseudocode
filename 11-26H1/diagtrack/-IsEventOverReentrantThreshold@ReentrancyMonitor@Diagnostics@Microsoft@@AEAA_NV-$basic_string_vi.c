/*
 * XREFs of ?IsEventOverReentrantThreshold@ReentrancyMonitor@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005E5C8
 * Callers:
 *     ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015949C (-AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18005E69C (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@-$map@V-$ba.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ReentrancyMonitor::IsEventOverReentrantThreshold(__int64 a1, __m128i *a2)
{
  unsigned int v4; // r14d
  __int64 v5; // rdi
  __int64 v6; // rbp
  int v7; // ebx
  _BYTE v9[16]; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v10[2]; // [rsp+30h] [rbp-58h] BYREF

  v4 = 0;
  v5 = a1 + 336;
  v6 = a1 + 416;
  while ( 1 )
  {
    if ( v5 == v6 )
      return 0;
    memset(v10, 0, sizeof(v10));
    std::wstring::_Construct<1,wchar_t *>(v10, a2->m128i_i64[0], _mm_srli_si128(*a2, 8).m128i_u64[0]);
    v7 = *(_DWORD *)(*(_QWORD *)std::map<std::wstring,unsigned long,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,unsigned long>>>::_Try_emplace<std::wstring,>(
                                  v5,
                                  v9,
                                  v10)
                   + 64LL);
    std::wstring::_Tidy_deallocate(v10);
    v4 += v7;
    if ( v4 >= (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 104) )
      break;
    v5 += 16LL;
  }
  return 1;
}
