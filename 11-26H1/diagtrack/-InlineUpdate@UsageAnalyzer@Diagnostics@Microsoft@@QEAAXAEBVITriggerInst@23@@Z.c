/*
 * XREFs of ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180169BA0
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x1800351D8 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?load@?$_Atomic_storage@UBitTimePair64@@$07@std@@QEBA?AUBitTimePair64@@W4memory_order@2@@Z @ 0x18003DE90 (-load@-$_Atomic_storage@UBitTimePair64@@$07@std@@QEBA-AUBitTimePair64@@W4memory_order@2@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18009F5B4 (ConvertToJsonUInt_unsigned_long_.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x18010AEDC (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x18019C16C (-RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x180318ACC (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x18031B324 (-_Unchecked_erase@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@.c)
 *     ?find@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x18031B4B0 (-find@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  const wchar_t *v6; // r15
  __int64 v7; // r12
  _QWORD *v8; // rax
  const wchar_t *v9; // rcx
  const wchar_t *v10; // r15
  __int64 v11; // r12
  _QWORD *v12; // rax
  const wchar_t *v13; // rcx
  __int64 v14; // r9
  wil::details::in1diag3 *v15; // r10
  __int64 v16; // rax
  unsigned int v17; // edx
  wil::details::in1diag3 *v18; // r10
  int v19; // r12d
  __int64 v20; // rax
  __int64 v21; // r9
  unsigned int v22; // edx
  wil::details::in1diag3 *v23; // r10
  unsigned __int64 v24; // rbx
  wil::details::in1diag3 *v25; // r10
  __int64 v26; // rax
  __int64 v27; // r9
  unsigned int v28; // edx
  wil::details::in1diag3 *v29; // r10
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v30; // rbx
  unsigned __int64 v31; // rbx
  _QWORD *v32; // rax
  unsigned __int64 v33; // r9
  int v34[4]; // [rsp+20h] [rbp-40h] BYREF
  const wchar_t *v35; // [rsp+30h] [rbp-30h] BYREF
  __int64 v36; // [rsp+38h] [rbp-28h]
  const char *v37; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v38; // [rsp+48h] [rbp-18h]
  const char *v39; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v40; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned __int64 v42; // [rsp+A0h] [rbp+40h] BYREF
  char *v43; // [rsp+B0h] [rbp+50h]
  char *v44; // [rsp+B8h] [rbp+58h]

  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 576) )
  {
    v43 = (char *)this + 592;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 592));
    if ( !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2)
                   + 48) )
    {
      v35 = L"data";
      v36 = 4LL;
      v37 = (char *)a2 + 16;
      LODWORD(v38) = 0;
      JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v34, (__int64)&v37, (__int64)&v35);
      if ( !v34[2] )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
          (const char *)0x80070490LL,
          v34[0]);
      v4 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
      v5 = *v4 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
      if ( *v4 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
        v5 = v4[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
      if ( !v5 )
      {
        v6 = (const wchar_t *)((char *)this + 64);
        if ( *((_QWORD *)this + 11) > 7uLL )
          v6 = (const wchar_t *)*((_QWORD *)this + 8);
        v7 = *((_QWORD *)this + 10);
        v8 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
        v9 = (const wchar_t *)(v8 + 2);
        if ( v8[5] > 7uLL )
          v9 = (const wchar_t *)v8[2];
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(v9, v8[4], v6, v7) )
        {
          LODWORD(v42) = 0;
          v37 = L"InstanceId";
          v38 = 10LL;
          JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v35, (__int64)v34, (__int64)&v37);
          if ( !(_DWORD)v36 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x58,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL,
              v34[0]);
          if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v35 + 4LL * (unsigned int)v36, &v42) )
            wil::details::in1diag3::Throw_Hr(
              v25,
              (void *)0x59,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL,
              v34[0]);
          LODWORD(v39) = v42;
          v42 = 0LL;
          v37 = L"ProcessStartKey";
          v38 = 15LL;
          v26 = JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v35, (__int64)v34, (__int64)&v37);
          v28 = *(_DWORD *)(v26 + 8);
          if ( !v28 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x5E,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL,
              v34[0]);
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(**(_QWORD **)v26 + 4LL * v28, &v42, v28, v27) )
            wil::details::in1diag3::Throw_Hr(
              v29,
              (void *)0x5F,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL,
              v34[0]);
          v40 = v42;
          v30 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v39);
          if ( v30 )
            *((_QWORD *)v30 + 1) = GetTickCount64();
        }
        else
        {
          v10 = (const wchar_t *)((char *)this + 96);
          if ( *((_QWORD *)this + 15) > 7uLL )
            v10 = (const wchar_t *)*((_QWORD *)this + 12);
          v11 = *((_QWORD *)this + 14);
          v12 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
          v13 = (const wchar_t *)(v12 + 2);
          if ( v12[5] > 7uLL )
            v13 = (const wchar_t *)v12[2];
          if ( std::_Traits_equal<std::char_traits<wchar_t>>(v13, v12[4], v10, v11) )
          {
            v42 = 0LL;
            v39 = L"AppStateChange";
            v40 = 14LL;
            JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v37, (__int64)v34, (__int64)&v39);
            if ( !(_DWORD)v38 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x6C,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x80070490LL,
                v34[0]);
            if ( !JsonImplementType<unsigned __int64>::ConvertTo(
                    *(_QWORD *)v37 + 4LL * (unsigned int)v38,
                    &v42,
                    (unsigned int)v38,
                    v14) )
              wil::details::in1diag3::Throw_Hr(
                v15,
                (void *)0x6D,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x8007070CLL,
                v34[0]);
            if ( (_DWORD)v42 == 3 )
            {
              LODWORD(v42) = 0;
              v39 = L"InstanceId";
              v40 = 10LL;
              v16 = JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v37, (__int64)v34, (__int64)&v39);
              v17 = *(_DWORD *)(v16 + 8);
              if ( !v17 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x75,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL,
                  v34[0]);
              if ( !ConvertToJsonUInt_unsigned_long_(**(_QWORD **)v16 + 4LL * v17, &v42) )
                wil::details::in1diag3::Throw_Hr(
                  v18,
                  (void *)0x76,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL,
                  v34[0]);
              v19 = v42;
              LODWORD(v37) = v42;
              v42 = 0LL;
              v39 = L"ProcessStartKey";
              v40 = 15LL;
              v20 = JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v35, (__int64)v34, (__int64)&v39);
              v22 = *(_DWORD *)(v20 + 8);
              if ( !v22 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x7B,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL,
                  v34[0]);
              if ( !JsonImplementType<unsigned __int64>::ConvertTo(**(_QWORD **)v20 + 4LL * v22, &v42, v22, v21) )
                wil::details::in1diag3::Throw_Hr(
                  v23,
                  (void *)0x7C,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL,
                  v34[0]);
              v24 = v42;
              v38 = v42;
              v44 = (char *)this + 736;
              std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 736));
              std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::find(
                (char *)this + 672,
                &v42,
                &v37);
              if ( v24 != -1LL || v19 != -1 )
              {
                v31 = v42;
                if ( v42 != *((_QWORD *)this + 85) )
                {
                  GetTickCount64();
                  v32 = std::_Atomic_storage<BitTimePair64,8>::load((_QWORD *)this + 24, &v42);
                  Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
                    (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(v31 + 32),
                    *(_BYTE *)v32 & 1,
                    v33);
                  *(_QWORD *)(v31 + 40) = 0LL;
                  if ( *((_DWORD *)this + 266) )
                  {
                    Microsoft::Diagnostics::UsageAnalyzer::AggregatePerProcessRecord((char *)this + 816, v31 + 16);
                    std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::_Unchecked_erase(
                      (char *)this + 672,
                      v31);
                  }
                }
              }
              _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 736));
            }
          }
        }
      }
    }
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 592));
  }
}
