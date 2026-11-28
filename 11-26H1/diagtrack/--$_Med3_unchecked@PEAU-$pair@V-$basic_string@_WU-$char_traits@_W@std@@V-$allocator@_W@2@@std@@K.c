/*
 * XREFs of ??$_Med3_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@2@XZ@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@00V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@0@XZ@@Z @ 0x180315630
 * Callers:
 *     ??$_Guess_median_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@2@XZ@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@00V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@0@XZ@@Z @ 0x1803154B0 (--$_Guess_median_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@s.c)
 * Callees:
 *     ?swap@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAAXAEAU12@@Z @ 0x18010B428 (-swap@-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAAXAEAU12@@Z.c)
 */

__int64 __fastcall ____Med3_unchecked_PEAU__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std__V_lambda_1___1__GetSortedResults___ModeEstimator_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___Diagnostics_Microsoft__QEBA_AV__vector_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std__V__allocator_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std___2__2_XZ__std__YAXPEAU__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_0_00V_lambda_1___1__GetSortedResults___ModeEstimator_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___Diagnostics_Microsoft__QEBA_AV__vector_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std__V__allocator_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std___2__0_XZ__Z(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r11
  __int64 v4; // r9
  __int64 result; // rax
  __int64 v6; // r9
  __int64 v7; // r10

  v3 = a3;
  v4 = a2;
  if ( *(_DWORD *)(a2 + 32) > *(_DWORD *)(a1 + 32) )
    std::pair<std::string,unsigned long>::swap((__int128 *)a2, (__int128 *)a1);
  result = *(unsigned int *)(v4 + 32);
  if ( *(_DWORD *)(v3 + 32) > (unsigned int)result )
  {
    result = std::pair<std::string,unsigned long>::swap((__int128 *)v3, (__int128 *)v4);
    if ( *(_DWORD *)(v6 + 32) > *(_DWORD *)(v7 + 32) )
      return std::pair<std::string,unsigned long>::swap((__int128 *)v6, (__int128 *)v7);
  }
  return result;
}
