/*
 * XREFs of ?ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801263A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$construct@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@AEAV32@@?$_Default_allocator_traits@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@1@QEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@3@Z @ 0x180180A78 (--$construct@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@st.c)
 *     ??$_Emplace_reallocate@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAV21@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@2@Z @ 0x1802B3214 (--$_Emplace_reallocate@_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@@-$vector.c)
 */

char __fastcall Microsoft::Diagnostics::MiniSlot::ReceiveSetting(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  unsigned __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v10; // rdx
  int v11; // ecx
  char v12; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2[1];
  v6 = 10LL;
  if ( v5 <= 0xA )
    v6 = a2[1];
  if ( (unsigned int)_o__wcsnicmp(*a2, L"UTCTracing", v6)
    || (_DWORD)v5 != _mm_srli_si128(*(__m128i *)&off_180383E98, 8).m128i_u32[0] )
  {
    return 0;
  }
  v10 = *(_QWORD *)(a1 + 264);
  v11 = a1 + 256;
  v12 = 0;
  if ( v10 == *(_QWORD *)(a1 + 272) )
  {
    std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Emplace_reallocate<bool,std::wstring_view &,std::wstring_view &>(
      v11,
      v10,
      (unsigned int)&v12,
      a4,
      a5);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>::construct<std::tuple<bool,std::wstring,std::wstring>,bool,std::wstring_view &,std::wstring_view &>(
      v11,
      v10,
      (unsigned int)&v12,
      a4,
      a5);
    *(_QWORD *)(a1 + 264) += 72LL;
  }
  return 1;
}
