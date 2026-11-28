/*
 * XREFs of ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802F79D8
 * Callers:
 *     ??4AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x1802F7A80 (--4AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x18018D950 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKey.c)
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0@Z @ 0x1802F57C4 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@_ea_1802F57C4.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo,std::less<void>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>>,0>>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  _QWORD *v4; // rdx
  __int64 **v5; // r8
  __int64 *i; // rcx
  __int64 v7; // rax
  __int64 j; // rcx

  if ( a1 != a2 )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::clear(a1);
    *(_QWORD *)(*a1 + 8) = std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo,std::less<void>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>>,0>>::_Copy_nodes<0>(
                             a1,
                             *(_QWORD *)(*a2 + 8),
                             *a1);
    v4 = (_QWORD *)*a1;
    a1[1] = a2[1];
    v5 = (__int64 **)v4[1];
    if ( *((_BYTE *)v5 + 25) )
    {
      *v4 = v4;
      *(_QWORD *)(*a1 + 16) = *a1;
    }
    else
    {
      for ( i = *v5; !*((_BYTE *)i + 25); i = (__int64 *)*i )
        v5 = (__int64 **)i;
      *v4 = v5;
      v7 = *(_QWORD *)(*a1 + 8);
      for ( j = *(_QWORD *)(v7 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v7 = j;
      *(_QWORD *)(*a1 + 16) = v7;
    }
  }
  return a1;
}
