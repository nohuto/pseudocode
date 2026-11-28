/*
 * XREFs of ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18010B1E8
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1801AD9BC (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXAEAV12@@Z @ 0x180047608 (-_Take_contents@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180109BA8 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 *     ??$?0V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@V?$_String_view_iterator@U?$char_traits@_W@std@@@1@0AEBV?$allocator@D@1@@Z @ 0x18010AB6C (--$-0V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18010AF84 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ?GetName@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801FB174 (-GetName@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA-BV-$basic_string@_WU-$char_traits@_W@s.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        __int64 a3)
{
  char *v6; // rdx
  bool v7; // cf
  __int64 v8; // rcx
  int v9; // eax
  struct _Mtx_internal_imp_t *v10; // rbx
  __int64 v11; // rsi
  __int64 *Name; // rax
  __int64 v13; // rdx
  unsigned int v14; // edx
  int v15; // eax
  _OWORD v16[2]; // [rsp+28h] [rbp-51h] BYREF
  __int64 v17; // [rsp+48h] [rbp-31h]
  _QWORD v18[4]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v19[4]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v20[32]; // [rsp+90h] [rbp+17h] BYREF

  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 576) )
  {
    std::string::string((__int64)v16);
    v17 = 0LL;
    v6 = (char *)a2 + 1048;
    if ( *((_QWORD *)a2 + 134) > 7uLL )
      v6 = (char *)*((_QWORD *)a2 + 131);
    std::string::string((__int64)v18, (__int64)v6, (__int64)&v6[2 * *((_QWORD *)a2 + 133)]);
    std::string::_Tidy_deallocate(v16);
    std::string::_Take_contents(v16, (__int64)v18);
    std::string::_Tidy_deallocate(v18);
    if ( (*((_BYTE *)a2 + 696) & 0x40) != 0 )
      goto LABEL_23;
    while ( 1 )
    {
      if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 96LL))(a2) & 0x400000000000LL) != 0 )
        LODWORD(v17) = v17 | 8;
      v7 = ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 96LL))(a2) & 0x800000000000LL) != 0;
      v9 = v17;
      if ( v7 )
      {
        v9 = v17 | 0x10;
        LODWORD(v17) = v17 | 0x10;
      }
      if ( *((_BYTE *)a2 + 286) )
      {
        if ( *((_BYTE *)a2 + 287) )
        {
          v9 |= 0x40u;
          LODWORD(v17) = v9;
        }
        if ( *((_BYTE *)a2 + 284) )
          break;
      }
      _o_terminate(v8);
      __debugbreak();
LABEL_23:
      LODWORD(v17) = v17 | 0x20;
    }
    if ( *((_BYTE *)a2 + 285) )
    {
      v9 |= 4u;
      LODWORD(v17) = v9;
    }
    if ( (*((_BYTE *)a2 + 696) & 8) != 0 )
      LODWORD(v17) = v9 | 2;
    v10 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 736);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 736));
    v11 = *(_QWORD *)std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
                       (__int64 *)this + 102,
                       (__int64)v18,
                       (__int64)v16);
    *(_QWORD *)(v11 + 72) += a3;
    *(_DWORD *)(v11 + 84) = 1;
    Name = (__int64 *)Microsoft::Diagnostics::AsimovSyntheticEvent::GetName(a2, v20);
    v13 = (__int64)Name;
    if ( (unsigned __int64)Name[3] > 7 )
      v13 = *Name;
    std::string::string((__int64)v19, v13, v13 + 2 * Name[2]);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v11 + 88, v19);
    std::string::_Tidy_deallocate(v19);
    std::wstring::_Tidy_deallocate((__int64)v20);
    v14 = *(_DWORD *)(v11 + 80);
    if ( v14 + 1 < v14 )
      v15 = -1;
    else
      v15 = v14 + 1;
    *(_DWORD *)(v11 + 80) = v15;
    _Mtx_unlock(v10);
    std::string::_Tidy_deallocate(v16);
  }
}
