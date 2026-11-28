/*
 * XREFs of ?ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801557F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800C9358 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18011112C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$_Emplace@PEB_W_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAPEB_W$$QEA_K@Z @ 0x1802E5704 (--$_Emplace@PEB_W_K@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std_ea_1802E5704.c)
 */

char __fastcall Microsoft::Diagnostics::DevHealthMonTenant::ReceiveSetting(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _QWORD *a7)
{
  __int64 v7; // r8
  unsigned __int64 v10; // rbx
  __int128 v11; // xmm1
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int128 v15; // xmm1
  __int64 v17[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v18; // [rsp+40h] [rbp-20h] BYREF

  v7 = 14LL;
  v10 = a7[1];
  if ( v10 <= 0xE )
    v7 = a7[1];
  if ( !(unsigned int)_o__wcsnicmp(*a7, L"P-DevHealthMon", v7)
    && (_DWORD)v10 == _mm_srli_si128(*(__m128i *)&off_180387760, 8).m128i_u32[0] )
  {
    v11 = *a2;
    v17[1] = 3LL;
    v17[0] = (__int64)L"UTC";
    v18 = v11;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, v17) )
    {
      v12 = *((_QWORD *)a2 + 1);
      v18 = *a2;
      v13 = std::_Traits_find<std::char_traits<wchar_t>>(v18, v12, 0LL, L"]", 1uLL);
      v14 = std::wstring_view::substr((__int64 *)&v18, v17, v13 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      v15 = *(_OWORD *)v14;
      a7 = (_QWORD *)v14[1];
      v17[0] = v15;
      std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Emplace<wchar_t const *,unsigned __int64>(
        a1 + 32,
        &v18,
        v17,
        &a7);
    }
  }
  return 0;
}
