/*
 * XREFs of ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18010AF84
 * Callers:
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x18010A7B0 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18010B1E8 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 * Callees:
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800475CC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180077AC8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Next_linear_congruential_value@I$0LMIP@$0A@$0HPPPPPPP@@std@@YAII@Z @ 0x1800B1F50 (--$_Next_linear_congruential_value@I$0LMIP@$0A@$0HPPPPPPP@@std@@YAII@Z.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@std@@V_lambda_1_@?1??Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@0@V10@V10@V_lambda_1_@?1??Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z@@Z @ 0x18010B0CC (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U-$pair@V-$basic_string@DU-$char_.c)
 *     ?swap@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAAXAEAU12@@Z @ 0x18010B428 (-swap@-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAAXAEAU12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::string>::Input(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rax
  int linear_congruential; // eax
  __int64 v7; // r10
  __int64 v8; // rcx
  unsigned __int64 result; // rax
  __int64 v10; // rbx
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v15[4]; // [rsp+28h] [rbp-50h] BYREF
  int v16; // [rsp+48h] [rbp-30h]

  ___find_if_V___Vector_iterator_V___Vector_val_U___Simple_types_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std___std___std___std__V_lambda_1___1__Input___ModeEstimator_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___Diagnostics_Microsoft__QEAAXAEBV__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__Z__std__YA_AV___Vector_iterator_V___Vector_val_U___Simple_types_U__pair_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__K_std___std___std___0_V10_V10_V_lambda_1___1__Input___ModeEstimator_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___Diagnostics_Microsoft__QEAAXAEBV__basic_string_DU__char_traits_D_std__V__allocator_D_2__0__Z__Z(
    &v14,
    *(_QWORD *)(a1 + 16),
    *(_QWORD *)(a1 + 24),
    a2);
  v4 = 0LL;
  v5 = v14;
  if ( v14 == *(_QWORD *)(a1 + 24) )
  {
    std::string::string((__int64)v15, a2);
    v16 = 1;
    v10 = *(_QWORD *)(a1 + 16);
    std::string::operator=(v10, (__int64)v15);
    *(_DWORD *)(v10 + 32) = v16;
    std::string::_Tidy_deallocate(v15);
  }
  else
  {
    ++*(_DWORD *)(v14 + 32);
    v4 = 0xCCCCCCCCCCCCCCCDuLL * ((v5 - *(_QWORD *)(a1 + 16)) >> 3);
  }
  linear_congruential = std::_Next_linear_congruential_value<unsigned int,48271,0,2147483647>(*(_DWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 8) = linear_congruential;
  v7 = (unsigned int)(unsigned __int16)linear_congruential + 1;
  v8 = *(_QWORD *)(a1 + 16);
  result = 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(a1 + 24) - v8) >> 3) - 1;
  if ( v4 < result )
  {
    v11 = 40 * v4;
    do
    {
      v12 = v11 + v8;
      result = *(unsigned int *)(v12 + 72);
      if ( (v7 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * *(_DWORD *)(v12 + 32))) >> 20 < result )
        break;
      std::pair<std::string,unsigned long>::swap(v12, v12 + 40);
      ++v4;
      v11 = v13 + 40;
      v8 = *(_QWORD *)(a1 + 16);
      result = 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(a1 + 24) - v8) >> 3) - 1;
    }
    while ( v4 < result );
  }
  ++*(_DWORD *)a1;
  return result;
}
