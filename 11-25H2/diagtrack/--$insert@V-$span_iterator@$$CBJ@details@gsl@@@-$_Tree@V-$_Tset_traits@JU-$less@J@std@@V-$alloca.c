/*
 * XREFs of ??$insert@V?$span_iterator@$$CBJ@details@gsl@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXV?$span_iterator@$$CBJ@details@gsl@@0@Z @ 0x1802FE0C8
 * Callers:
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x180308838 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     ??$_Emplace_hint@AEBJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@JPEAX@1@QEAU21@AEBJ@Z @ 0x1802FBFA0 (--$_Emplace_hint@AEBJ@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@I.c)
 */

unsigned __int64 __fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::insert<gsl::details::span_iterator<long const>>(
        unsigned __int64 a1,
        __m128i *a2,
        __m128i *a3)
{
  __int64 *v4; // rdi
  unsigned __int64 result; // rax
  __int64 v6; // rsi
  _DWORD *i; // rbx

  v4 = (__int64 *)a1;
  if ( a2->m128i_i64[0] != a3->m128i_i64[0]
    || (a1 = _mm_srli_si128(*a2, 8).m128i_u64[0], a1 != _mm_srli_si128(*a3, 8).m128i_u64[0])
    || (result = a3[1].m128i_u64[0], a2[1].m128i_i64[0] > result) )
  {
    _o_terminate(a1);
    __debugbreak();
    JUMPOUT(0x1802FE177LL);
  }
  v6 = *v4;
  for ( i = (_DWORD *)a2[1].m128i_i64[0]; i != (_DWORD *)a3[1].m128i_i64[0]; ++i )
    result = std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Emplace_hint<long const &>(
               v4,
               v6,
               i);
  return result;
}
