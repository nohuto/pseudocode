/*
 * XREFs of ?ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18016C2B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace_back@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@1@Z @ 0x1802E24A4 (--$emplace_back@_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@@-$vector@V-$tup.c)
 */

char __fastcall Microsoft::Diagnostics::MiniSlot::ReceiveSetting(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r8
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2[1];
  v6 = 10LL;
  if ( v5 <= 0xA )
    v6 = a2[1];
  if ( (unsigned int)_o__wcsnicmp(*a2, L"UTCTracing", v6) || (_DWORD)v5 != 10 )
    return 0;
  v10 = 0;
  std::vector<std::tuple<bool,std::wstring,std::wstring>>::emplace_back<bool,std::wstring_view &,std::wstring_view &>(
    a1 + 304,
    &v10,
    a4,
    a5);
  return 1;
}
