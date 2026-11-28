/*
 * XREFs of ??$_Med3_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@2@XZ@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@00V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@0@XZ@@Z @ 0x1802F4AE0
 * Callers:
 *     ??$_Guess_median_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@2@XZ@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@00V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@0@XZ@@Z @ 0x1802F4960 (--$_Guess_median_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ____Med3_unchecked_PEAU__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std__V_lambda_1___1__GetSortedResults___ModeEstimator_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___Diagnostics_Microsoft__QEBA_AV__vector_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std__V__allocator_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std___2__2_XZ__std__YAXPEAU__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_0_00V_lambda_1___1__GetSortedResults___ModeEstimator_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___Diagnostics_Microsoft__QEBA_AV__vector_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std__V__allocator_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std___2__0_XZ__Z(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  __int64 result; // rax
  __int128 v5; // xmm2
  __int128 v6; // xmm3
  int v7; // ecx
  unsigned int v8; // ecx
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  int v13; // ecx

  result = *((unsigned int *)a1 + 8);
  if ( *((_DWORD *)a2 + 8) > (unsigned int)result && a2 != a1 )
  {
    v5 = *a2;
    v6 = a2[1];
    *a2 = *a1;
    a2[1] = a1[1];
    *a1 = v5;
    a1[1] = v6;
    v7 = *((_DWORD *)a2 + 8);
    result = *((unsigned int *)a1 + 8);
    *((_DWORD *)a2 + 8) = result;
    *((_DWORD *)a1 + 8) = v7;
  }
  v8 = *((_DWORD *)a2 + 8);
  if ( *((_DWORD *)a3 + 8) > v8 )
  {
    if ( a3 != a2 )
    {
      v9 = *a3;
      v10 = a3[1];
      *a3 = *a2;
      a3[1] = a2[1];
      *a2 = v9;
      a2[1] = v10;
      v8 = *((_DWORD *)a3 + 8);
      result = *((unsigned int *)a2 + 8);
      *((_DWORD *)a3 + 8) = result;
      *((_DWORD *)a2 + 8) = v8;
    }
    if ( v8 > *((_DWORD *)a1 + 8) && a2 != a1 )
    {
      v11 = *a2;
      v12 = a2[1];
      *a2 = *a1;
      a2[1] = a1[1];
      *a1 = v11;
      a1[1] = v12;
      v13 = *((_DWORD *)a2 + 8);
      result = *((unsigned int *)a1 + 8);
      *((_DWORD *)a2 + 8) = result;
      *((_DWORD *)a1 + 8) = v13;
    }
  }
  return result;
}
