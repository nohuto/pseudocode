/*
 * XREFs of ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1803164BC
 * Callers:
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1803159F4 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18002D804 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@@Z @ 0x18002DC64 (--$_Uninitialized_value_construct_n@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18002DCB4 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18002F634 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180121208 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        char a4)
{
  __int128 *v6; // r8
  HKEY v7; // r10
  int Dword; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  void **v12; // rdi
  unsigned __int64 v13; // rcx
  char *v14; // rbx
  int v15; // eax
  unsigned int v16; // ebx
  void *v18[2]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v19; // [rsp+30h] [rbp-49h]
  const wchar_t *v20; // [rsp+40h] [rbp-39h] BYREF
  __int64 v21; // [rsp+48h] [rbp-31h]
  __int64 v22; // [rsp+50h] [rbp-29h] BYREF
  __int128 v23; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v24[12]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  unsigned int v26; // [rsp+E8h] [rbp+6Fh] BYREF
  int v27; // [rsp+ECh] [rbp+73h]
  unsigned int v28; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int v29; // [rsp+F8h] [rbp+7Fh] BYREF

  LOBYTE(v29) = a4;
  v27 = HIDWORD(a2);
  v22 = -2147483646LL;
  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  v26 = 0;
  v20 = L"InputCount";
  v21 = std::_WChar_traits<wchar_t>::length((__int64)L"InputCount");
  v23 = *v6;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(v7, &v23, &v20, &v26);
  v9 = Dword;
  if ( Dword < 0 )
  {
    v10 = 97LL;
LABEL_5:
    v11 = (unsigned int)Dword;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)v11);
    goto LABEL_22;
  }
  v29 = 0;
  v20 = L"SlotCount";
  v21 = std::_WChar_traits<wchar_t>::length((__int64)L"SlotCount");
  v23 = *a3;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword((HKEY)v22, &v23, &v20, &v29);
  v9 = Dword;
  if ( Dword < 0 )
  {
    v10 = 99LL;
    goto LABEL_5;
  }
  v12 = (void **)(a1 + 16);
  if ( v29 != -858993459 * (unsigned int)((__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 3) )
  {
    v9 = -2147024883;
    v11 = 2147942413LL;
    v10 = 100LL;
    goto LABEL_6;
  }
  v13 = 0xCCCCCCCCCCCCCCCDuLL * (((char *)v18[1] - (char *)v18[0]) >> 3);
  if ( v29 >= v13 )
  {
    if ( v29 > v13 )
    {
      if ( v29 <= 0xCCCCCCCCCCCCCCCDuLL * ((signed __int64)(v19 - (unsigned __int64)v18[0]) >> 3) )
        v18[1] = std::_Uninitialized_value_construct_n<std::allocator<std::pair<std::wstring,unsigned long>>>(
                   (char *)v18[1],
                   v29 - v13);
      else
        std::vector<std::pair<std::wstring,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
          (__int64 *)v18,
          v29);
    }
  }
  else
  {
    v14 = (char *)v18[0] + 40 * v29;
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>((__int64)v14, (__int64)v18[1]);
    v18[1] = v14;
  }
  v28 = 0;
  v24[0] = ___7___Func_impl_no_alloc_V_lambda_1___1__ImportModeEstimatorFromRegistry_ModeEstimatorUtils_Diagnostics_Microsoft__SAJAEAV__ModeEstimator_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___45_PEAUHKEY____V__basic_string_view__WU__char_traits__W_std___std___N_Z__NV89__std__6B_;
  v24[1] = a3;
  v24[2] = &v29;
  v24[3] = &v22;
  v24[4] = &v28;
  v24[5] = v18;
  v24[7] = v24;
  v23 = *a3;
  v15 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((const void **)&v23, (__int64)v24, 1);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7E,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v15);
  v16 = v26;
  if ( v28 < v26 )
  {
    v9 = -2147024883;
    v11 = 2147942413LL;
    v10 = 128LL;
    goto LABEL_6;
  }
  if ( v12 != v18 )
  {
    std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((_QWORD *)(a1 + 16));
    *v12 = v18[0];
    *(void **)(a1 + 24) = v18[1];
    *(_QWORD *)(a1 + 32) = v19;
    *(_OWORD *)v18 = 0LL;
    v19 = 0LL;
  }
  *(_DWORD *)a1 = v16;
  v9 = 0;
LABEL_22:
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy(v18);
  return v9;
}
