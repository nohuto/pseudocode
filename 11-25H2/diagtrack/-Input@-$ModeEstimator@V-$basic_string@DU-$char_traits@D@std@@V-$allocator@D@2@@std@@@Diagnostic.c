/*
 * XREFs of ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800167CC
 * Callers:
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18002D180 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180171BAC (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180016188 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@std@@V_lambda_1_@?1??Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@0@V10@V10@V_lambda_1_@?1??Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z@@Z @ 0x180016970 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U-$pair@V-$basic_string@DU-$char_.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BA4A4 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?swap@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x180116E94 (-swap@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXAEAV12@@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::string>::Input(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // r15
  __int64 v8; // rcx
  unsigned __int64 result; // rax
  __int64 v10; // rbx
  __int64 v11; // r14
  __int64 v12; // rbx
  int v13; // ecx
  __int64 v14; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v15[32]; // [rsp+28h] [rbp-60h] BYREF
  int v16; // [rsp+48h] [rbp-40h]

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
    std::string::operator=(v10, v15);
    *(_DWORD *)(v10 + 32) = v16;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v15);
  }
  else
  {
    ++*(_DWORD *)(v14 + 32);
    v4 = 0xCCCCCCCCCCCCCCCDuLL * ((v5 - *(_QWORD *)(a1 + 16)) >> 3);
  }
  v6 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  *(_DWORD *)(a1 + 8) = v6;
  v7 = (unsigned int)(unsigned __int16)v6 + 1;
  v8 = *(_QWORD *)(a1 + 16);
  result = 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(a1 + 24) - v8) >> 3) - 1;
  if ( v4 < result )
  {
    v11 = 40 * v4;
    do
    {
      v12 = v11 + v8;
      result = *(unsigned int *)(v11 + v8 + 72);
      if ( (v7 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * *(_DWORD *)(v11 + v8 + 32))) >> 20 < result )
        break;
      std::string::swap(v12, v12 + 40);
      v13 = *(_DWORD *)(v12 + 32);
      *(_DWORD *)(v12 + 32) = *(_DWORD *)(v12 + 72);
      *(_DWORD *)(v12 + 72) = v13;
      ++v4;
      v11 += 40LL;
      v8 = *(_QWORD *)(a1 + 16);
      result = 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(a1 + 24) - v8) >> 3) - 1;
    }
    while ( v4 < result );
  }
  ++*(_DWORD *)a1;
  return result;
}
