/*
 * XREFs of ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x180046BEC
 * Callers:
 *     _lambda_1e3972abfebc094de8eb5380aac5aab5_::operator() @ 0x1802F0A94 (_lambda_1e3972abfebc094de8eb5380aac5aab5_--operator().c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Try_emplace@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@$$V@?$map@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@_N@1@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@@Z @ 0x180046CF4 (--$_Try_emplace@AEBV-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@$$V@-$map@V-$shared_p.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x180117D7C (--$_Emplace_reallocate@AEBV-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ??$make_shared@VHttpConnection@Diagnostics@Microsoft@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAVNetworkCost@23@@std@@YA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAVNetworkCost@Diagnostics@Microsoft@@@Z @ 0x1801466F8 (--$make_shared@VHttpConnection@Diagnostics@Microsoft@@AEBV-$shared_ptr@VHttpSession@Diagnostics@.c)
 *     ??$_Construct_in_place@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@0@AEBV10@@Z @ 0x18017C5A0 (--$_Construct_in_place@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXA.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *Microsoft::Diagnostics::HttpSessionManager::GetConnection(__int64 a1, _QWORD *a2, __int64 a3, __m128i *a4, ...)
{
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 *i; // r11
  __int64 v10; // rbp
  __int64 v11; // rax
  char v12; // r10
  _QWORD *v13; // r11
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-38h]
  _QWORD v17[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v7 = std::map<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>::_Try_emplace<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const &,>(
         a1,
         &v18);
  v8 = *(_QWORD *)v7;
  for ( i = *(__int64 **)(*(_QWORD *)v7 + 48LL); i != *(__int64 **)(v8 + 56); i = v13 + 2 )
  {
    v10 = *i;
    v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*i + 16);
    if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                            v11,
                            *(_QWORD *)(v10 + 32),
                            a4->m128i_i64[0],
                            _mm_srli_si128(*a4, 8).m128i_u64[0],
                            v16)
      && *(_BYTE *)(v10 + 48) == v12 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        a2,
        v13);
      return a2;
    }
  }
  std::make_shared<Microsoft::Diagnostics::HttpConnection,std::shared_ptr<Microsoft::Diagnostics::HttpSession> const &,std::wstring_view &,Microsoft::Diagnostics::NetworkCost &>(
    v17,
    a3,
    a4,
    va);
  v15 = *(_QWORD *)(v8 + 56);
  if ( v15 == *(_QWORD *)(v8 + 64) )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::HttpConnection> const &>(
      v8 + 48,
      *(_QWORD *)(v8 + 56),
      v17);
  }
  else
  {
    std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v15,
      v17);
    *(_QWORD *)(v8 + 56) += 16LL;
  }
  *a2 = v17[0];
  a2[1] = v17[1];
  return a2;
}
