/*
 * XREFs of ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18002D180
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18015F100 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800167CC (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?find_first_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18002D988 (-find_first_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007C2E8 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BA4A4 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180176FE0 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180176FF0 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x18017E848 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_18017E848.c)
 *     ??$_Construct_from_iter@PEB_WPEB_W_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXPEB_WQEB_W_K@Z @ 0x18018CFB4 (--$_Construct_from_iter@PEB_WPEB_W_K@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r9
  bool v9; // cf
  __int64 v10; // rcx
  int v11; // eax
  struct _Mtx_internal_imp_t *v12; // rbx
  __int64 v13; // rsi
  __int64 first_of; // rax
  __int64 v15; // r11
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // eax
  int v19; // edx
  char *v20; // [rsp+20h] [rbp-49h]
  _BYTE v21[16]; // [rsp+28h] [rbp-41h] BYREF
  __int128 v22; // [rsp+38h] [rbp-31h] BYREF
  __m128i si128; // [rsp+48h] [rbp-21h]
  _OWORD v24[2]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v25; // [rsp+78h] [rbp+Fh]
  _QWORD v26[4]; // [rsp+80h] [rbp+17h] BYREF

  if ( *((_BYTE *)this + 512) )
  {
    v24[0] = 0LL;
    v24[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v24[0]) = 0;
    v25 = 0LL;
    v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((char *)a2 + 1048);
    v8 = *(_QWORD *)(v7 + 1064);
    v22 = 0LL;
    si128 = 0LL;
    if ( v6 == v6 + 2 * v8 )
    {
      si128.m128i_i64[1] = 15LL;
      LOBYTE(v22) = 0;
    }
    else
    {
      std::string::_Construct_from_iter<wchar_t const *,wchar_t const *,unsigned __int64>(&v22, v6);
    }
    std::string::operator=(v24, &v22);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(&v22) )
      std::string::_Deallocate_for_capacity(&v22, v22, si128.m128i_i64[1]);
    if ( (*((_BYTE *)a2 + 696) & 0x40) != 0 )
      goto LABEL_31;
    while ( 1 )
    {
      if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 96LL))(a2) & 0x400000000000LL) != 0 )
        LODWORD(v25) = v25 | 8;
      v9 = ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 96LL))(a2) & 0x800000000000LL) != 0;
      v11 = v25;
      if ( v9 )
      {
        v11 = v25 | 0x10;
        LODWORD(v25) = v25 | 0x10;
      }
      if ( *((_BYTE *)a2 + 286) )
      {
        if ( *((_BYTE *)a2 + 287) )
        {
          v11 |= 0x40u;
          LODWORD(v25) = v11;
        }
        if ( *((_BYTE *)a2 + 284) )
          break;
      }
      _o_terminate(v10);
      __debugbreak();
LABEL_31:
      LODWORD(v25) = v25 | 0x20;
    }
    if ( *((_BYTE *)a2 + 285) )
    {
      v11 |= 4u;
      LODWORD(v25) = v11;
    }
    if ( (*((_BYTE *)a2 + 696) & 8) != 0 )
      LODWORD(v25) = v11 | 2;
    v12 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 624);
    v20 = (char *)this + 624;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 624));
    v13 = *(_QWORD *)std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
                       (char *)this + 656,
                       v21,
                       v24);
    *(_QWORD *)(v13 + 72) += a3;
    *(_DWORD *)(v13 + 84) = 1;
    first_of = std::wstring::find_first_of((char *)a2 + 944, 46LL, 0LL);
    std::wstring::substr(v15, v26, first_of + 1, -1LL, v20);
    v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v26);
    v22 = 0LL;
    si128 = 0LL;
    if ( v16 == v16 + 2LL * v26[2] )
    {
      si128.m128i_i64[1] = 15LL;
      LOBYTE(v22) = 0;
    }
    else
    {
      std::string::_Construct_from_iter<wchar_t const *,wchar_t const *,unsigned __int64>(&v22, v16);
    }
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v13 + 88, &v22);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(&v22) )
      std::string::_Deallocate_for_capacity(&v22, v22, si128.m128i_i64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v22) = 0;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v26) )
      std::wstring::_Deallocate_for_capacity(v17, v26[0], v26[3]);
    v18 = *(_DWORD *)(v13 + 80);
    v19 = v18 + 1;
    if ( v18 + 1 < v18 )
      v19 = -1;
    *(_DWORD *)(v13 + 80) = v19;
    _Mtx_unlock(v12);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v24);
  }
}
