/*
 * XREFs of ??$_Med3_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@2@XZ@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@00V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@0@XZ@@Z @ 0x1802F76E4
 * Callers:
 *     ??$_Guess_median_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@2@XZ@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@00V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@0@XZ@@Z @ 0x1802F7424 (--$_Guess_median_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@s.c)
 * Callees:
 *     ?swap@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x1801181A4 (-swap@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXAEAV12@@Z.c)
 */

__int64 __fastcall ____Med3_unchecked_PEAU__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std__V_lambda_1___1__GetSortedResults___ModeEstimator_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___Diagnostics_Microsoft__QEBA_AV__vector_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std__V__allocator_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std___2__2_XZ__std__YAXPEAU__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_0_00V_lambda_1___1__GetSortedResults___ModeEstimator_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___Diagnostics_Microsoft__QEBA_AV__vector_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std__V__allocator_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std___2__0_XZ__Z(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  int v7; // ecx
  unsigned int v8; // ecx
  int v9; // ecx

  result = *(unsigned int *)(a1 + 32);
  if ( *(_DWORD *)(a2 + 32) > (unsigned int)result && a2 != a1 )
  {
    std::string::swap((__int128 *)a2, (__int128 *)a1);
    v7 = *(_DWORD *)(a2 + 32);
    result = *(unsigned int *)(a1 + 32);
    *(_DWORD *)(a2 + 32) = result;
    *(_DWORD *)(a1 + 32) = v7;
  }
  v8 = *(_DWORD *)(a2 + 32);
  if ( *(_DWORD *)(a3 + 32) > v8 )
  {
    if ( a3 != a2 )
    {
      std::string::swap((__int128 *)a3, (__int128 *)a2);
      v8 = *(_DWORD *)(a3 + 32);
      result = *(unsigned int *)(a2 + 32);
      *(_DWORD *)(a3 + 32) = result;
      *(_DWORD *)(a2 + 32) = v8;
    }
    if ( v8 > *(_DWORD *)(a1 + 32) && a2 != a1 )
    {
      std::string::swap((__int128 *)a2, (__int128 *)a1);
      v9 = *(_DWORD *)(a2 + 32);
      result = *(unsigned int *)(a1 + 32);
      *(_DWORD *)(a2 + 32) = result;
      *(_DWORD *)(a1 + 32) = v9;
    }
  }
  return result;
}
