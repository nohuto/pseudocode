/*
 * XREFs of ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180171BAC
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040654 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 * Callees:
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800167CC (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BA4A4 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800DB3C0 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18011950C (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x18011AFC4 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x1801226B0 (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180147EB4 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x18017E70C (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x18017E848 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_18017E848.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4650 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801DC2E4 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        __int64 a3)
{
  __int64 v6; // rax
  bool IsWindowsDiagnosticData; // al
  bool v8; // al
  bool v9; // zf
  int v10; // eax
  char v11; // r14
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v12; // rax
  __int64 v13; // rax
  __int64 v14; // r8
  int v15; // edx
  __int64 v16; // rax
  struct _Mtx_internal_imp_t *v17; // rbx
  char *v18; // rsi
  __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // ecx
  char v24; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v25[15]; // [rsp+21h] [rbp-DFh] BYREF
  __int128 v26; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v27; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v28[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v29[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v30[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v31[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v32[16]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v33[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-30h]
  _QWORD v35[4]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v36[4]; // [rsp+F8h] [rbp-8h] BYREF

  if ( *((_BYTE *)this + 512) )
  {
    v33[0] = 0LL;
    v33[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v33[0]) = 0;
    v34 = 0LL;
    v27 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 144LL))(
                       a2,
                       v28);
    v6 = Microsoft::Diagnostics::Utils::String::WStringToString((__int64)v35, (__int64 *)&v27);
    std::string::operator=(v33, v6);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v35);
    if ( (*((_BYTE *)a2 + 696) & 0x40) != 0 )
      LODWORD(v34) = v34 | 0x20;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
      IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a2);
    else
      IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2);
    if ( IsWindowsDiagnosticData
      && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 96LL))(a2) & 0x400000000000LL) != 0 )
    {
      LODWORD(v34) = v34 | 8;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
      v8 = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a2);
    else
      v8 = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2);
    if ( v8
      && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 96LL))(a2) & 0x800000000000LL) != 0 )
    {
      LODWORD(v34) = v34 | 0x10;
    }
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a2, &v24) )
      LODWORD(v34) = v34 | 0x40;
    v9 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, v25) == 0;
    v10 = v34;
    if ( !v9 )
    {
      v10 = v34 | 4;
      LODWORD(v34) = v34 | 4;
    }
    if ( (*((_BYTE *)a2 + 696) & 8) != 0 )
    {
      v10 |= 2u;
      LODWORD(v34) = v10;
    }
    if ( (*((_BYTE *)a2 + 697) & 0x10) == 0 )
      LODWORD(v34) = v10 | 1;
    v11 = 0;
    *(_QWORD *)&v27 = (char *)this + 528;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 528));
    *(_QWORD *)&v26 = *((unsigned int *)a2 + 170);
    *((_QWORD *)&v26 + 1) = *((_QWORD *)a2 + 84);
    v12 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v26);
    if ( v12 )
    {
      v13 = std::map<Microsoft::Diagnostics::AsimovReportKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
              (char *)v12 + 16,
              v29,
              v33);
      v14 = *(_QWORD *)v13;
      LODWORD(v13) = *(_DWORD *)(*(_QWORD *)v13 + 72LL);
      v15 = v13 + 1;
      if ( (int)v13 + 1 < (unsigned int)v13 )
        v15 = -1;
      *(_DWORD *)(v14 + 72) = v15;
      v11 = 1;
    }
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 528));
    v16 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _QWORD *))(*(_QWORD *)a2 + 152LL))(
            a2,
            v35);
    v26 = *(_OWORD *)std::wstring::operator std::wstring_view(v16);
    Microsoft::Diagnostics::Utils::String::WStringToString((__int64)v36, (__int64 *)&v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
    v17 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 624);
    *(_QWORD *)&v27 = (char *)this + 624;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 624));
    v18 = (char *)this + 656;
    v19 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
            v18,
            v30,
            v33);
    *(_QWORD *)(*(_QWORD *)v19 + 72LL) += a3;
    v20 = (_QWORD *)std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
                      v18,
                      v31,
                      v33);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(*v20 + 88LL, v36);
    if ( !v11 )
    {
      v21 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
              v18,
              v32,
              v33);
      v22 = *(_QWORD *)v21;
      LODWORD(v21) = *(_DWORD *)(*(_QWORD *)v21 + 80LL);
      v23 = v21 + 1;
      if ( (int)v21 + 1 < (unsigned int)v21 )
        v23 = -1;
      *(_DWORD *)(v22 + 80) = v23;
    }
    _Mtx_unlock(v17);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v36);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v33);
  }
}
