/*
 * XREFs of ??$find@V?$basic_string_view@DU?$char_traits@D@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1802F841C
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802F9AE4 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$?RAEBV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18010E188 (--$-RAEBV-$basic_string_view@DU-$char_traits@D@std@@@std@@AEBV-$basic_string@DU-$char_traits@D@s.c)
 *     ??$?RAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x180111030 (--$-RAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV-$basic_string_view@DU.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo,std::less<void>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>>,0>>::find<std::string_view,std::less<void>,0>(
        __int64 a1,
        _QWORD *a2,
        __int128 *a3)
{
  __int64 *v3; // rbp
  __int64 *v6; // rdi
  const void **v7; // rbx
  _QWORD *result; // rax

  v3 = *(__int64 **)a1;
  v6 = *(__int64 **)a1;
  v7 = *(const void ***)(*(_QWORD *)a1 + 8LL);
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( (unsigned __int8)std::less<void>::operator()<std::string const &,std::string_view const &>(
                            a1,
                            v7 + 4,
                            (__int64)a3) )
    {
      v7 = (const void **)v7[2];
    }
    else
    {
      v6 = (__int64 *)v7;
      v7 = (const void **)*v7;
    }
  }
  if ( *((_BYTE *)v6 + 25)
    || (unsigned __int8)std::less<void>::operator()<std::string_view const &,std::string const &>(
                          a1,
                          a3,
                          (const void **)v6 + 4) )
  {
    v6 = v3;
  }
  result = a2;
  *a2 = v6;
  return result;
}
