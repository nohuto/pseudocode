/*
 * XREFs of ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x18015BA28
 * Callers:
 *     _lambda_1e3972abfebc094de8eb5380aac5aab5_::operator() @ 0x1803135EC (_lambda_1e3972abfebc094de8eb5380aac5aab5_--operator().c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x18011ED80 (--$_Emplace_reallocate@AEBV-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Mi.c)
 *     ??$_Try_emplace@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@$$V@?$map@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@_N@1@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@@Z @ 0x18015BB40 (--$_Try_emplace@AEBV-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@$$V@-$map@V-$shared_p.c)
 *     ??$make_shared@VHttpConnection@Diagnostics@Microsoft@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAVNetworkCost@23@@std@@YA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAVNetworkCost@Diagnostics@Microsoft@@@Z @ 0x18015BC54 (--$make_shared@VHttpConnection@Diagnostics@Microsoft@@AEBV-$shared_ptr@VHttpSession@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::HttpSessionManager::GetConnection(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const wchar_t **a4,
        char a5)
{
  __int64 v8; // rax
  __int64 *v9; // r14
  _QWORD *v10; // rsi
  _QWORD *v11; // r12
  char v12; // bl
  __int64 v13; // rax
  const wchar_t *v14; // rcx
  _QWORD *v16; // rcx
  _QWORD v17[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-30h] BYREF

  v8 = std::map<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>::_Try_emplace<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const &,>(
         a1,
         &v18);
  v9 = *(__int64 **)v8;
  v10 = *(_QWORD **)(*(_QWORD *)v8 + 48LL);
  v11 = *(_QWORD **)(*(_QWORD *)v8 + 56LL);
  v12 = a5;
  while ( v10 != v11 )
  {
    v13 = *v10;
    v14 = (const wchar_t *)(*v10 + 16LL);
    if ( *(_QWORD *)(*v10 + 40LL) > 7uLL )
      v14 = *(const wchar_t **)(v13 + 16);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           v14,
           *(_QWORD *)(v13 + 32),
           *a4,
           _mm_srli_si128(*(__m128i *)a4, 8).m128i_i64[0])
      && *(_BYTE *)(*v10 + 48LL) == v12 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        a2,
        v10);
      return a2;
    }
    v10 += 2;
  }
  std::make_shared<Microsoft::Diagnostics::HttpConnection,std::shared_ptr<Microsoft::Diagnostics::HttpSession> const &,std::wstring_view &,Microsoft::Diagnostics::NetworkCost &>(
    v17,
    a3,
    a4,
    &a5);
  v16 = (_QWORD *)v9[7];
  if ( v16 == (_QWORD *)v9[8] )
  {
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::_Emplace_reallocate<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>> const &>(
      v9 + 6,
      v9[7],
      v17);
  }
  else
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v16,
      v17);
    v9[7] += 16LL;
  }
  *a2 = v17[0];
  a2[1] = v17[1];
  return a2;
}
