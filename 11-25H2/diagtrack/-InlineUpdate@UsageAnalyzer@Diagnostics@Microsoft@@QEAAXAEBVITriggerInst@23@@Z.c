/*
 * XREFs of ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801220D4
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016B8F0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18005E45C (ConvertToJsonUInt_unsigned_long_.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18008A1A0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x1801226B0 (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ??$?RUProcessKey@@@?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@QEBA_KAEBUProcessKey@@@Z @ 0x18012281C (--$-RUProcessKey@@@-$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x180152E24 (-RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V21@@Z @ 0x1802F6C94 (--$erase@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBUProcessKey@@UProcessR.c)
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x1802F7BCC (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _WORD *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  _WORD *v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  wil::details::in1diag3 *v17; // r10
  __int64 v18; // rax
  __int64 v19; // rdx
  wil::details::in1diag3 *v20; // r11
  int v21; // r13d
  __int64 v22; // rax
  __int64 v23; // rdx
  wil::details::in1diag3 *v24; // r10
  unsigned __int64 v25; // r15
  struct _Mtx_internal_imp_t *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rsi
  wil::details::in1diag3 *v34; // r11
  __int64 v35; // rax
  __int64 v36; // rdx
  wil::details::in1diag3 *v37; // r10
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v38; // rbx
  ULONGLONG TickCount64; // rax
  int v40[4]; // [rsp+20h] [rbp-79h] BYREF
  const char *v41; // [rsp+30h] [rbp-69h] BYREF
  __int64 v42; // [rsp+38h] [rbp-61h]
  const char *v43; // [rsp+40h] [rbp-59h] BYREF
  __int64 v44; // [rsp+48h] [rbp-51h]
  const char *v45; // [rsp+50h] [rbp-49h] BYREF
  __int64 v46; // [rsp+58h] [rbp-41h]
  const char *v47; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int64 v48; // [rsp+68h] [rbp-31h]
  int v49; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int64 v50; // [rsp+78h] [rbp-21h]
  _QWORD v51[2]; // [rsp+80h] [rbp-19h] BYREF
  char *v52; // [rsp+90h] [rbp-9h] BYREF
  int v53; // [rsp+98h] [rbp-1h]
  _BYTE v54[16]; // [rsp+A0h] [rbp+7h] BYREF
  _BYTE v55[64]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  struct _Mtx_internal_imp_t *v57; // [rsp+100h] [rbp+67h] BYREF
  struct _Mtx_internal_imp_t *v58; // [rsp+110h] [rbp+77h]
  char v59; // [rsp+118h] [rbp+7Fh] BYREF

  if ( *((_BYTE *)this + 512) )
  {
    v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 528);
    v58 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 528);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 528));
    if ( !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2)
                   + 48) )
    {
      v51[0] = L"data";
      v51[1] = 4LL;
      v52 = (char *)a2 + 16;
      v53 = 0;
      JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v40, (__int64)&v52, (__int64)v51);
      if ( !v40[2] )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
          (const char *)0x80070490LL,
          v40[0]);
      v5 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
      v6 = *v5 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
      if ( *v5 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
        v6 = v5[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
      if ( !v6 )
      {
        v7 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 64);
        v8 = *((_QWORD *)this + 10);
        v9 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
        v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v9 + 16);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(v10, *(_QWORD *)(v11 + 16), v7, v8) )
        {
          LODWORD(v57) = 0;
          v41 = L"InstanceId";
          v42 = 10LL;
          JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v43, (__int64)v40, (__int64)&v41);
          if ( !(_DWORD)v44 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x58,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL,
              v40[0]);
          if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v43 + 4LL * (unsigned int)v44, &v57) )
            wil::details::in1diag3::Throw_Hr(
              v34,
              (void *)0x59,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL,
              v40[0]);
          LODWORD(v47) = (_DWORD)v57;
          v57 = 0LL;
          v45 = L"ProcessStartKey";
          v46 = 15LL;
          v35 = JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v49, (__int64)v40, (__int64)&v45);
          v36 = *(unsigned int *)(v35 + 8);
          if ( !(_DWORD)v36 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x5E,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL,
              v40[0]);
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(**(_QWORD **)v35 + 4 * v36, (unsigned __int64 *)&v57) )
            wil::details::in1diag3::Throw_Hr(
              v37,
              (void *)0x5F,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL,
              v40[0]);
          v48 = (unsigned __int64)v57;
          v38 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v47);
          if ( v38 )
            *((_QWORD *)v38 + 1) = GetTickCount64();
        }
        else
        {
          v12 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 96);
          v13 = *((_QWORD *)this + 14);
          v14 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
          v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v14 + 16);
          if ( std::_Traits_equal<std::char_traits<wchar_t>>(v15, *(_QWORD *)(v16 + 16), v12, v13) )
          {
            v57 = 0LL;
            v47 = L"AppStateChange";
            v48 = 14LL;
            JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v45, (__int64)v40, (__int64)&v47);
            if ( !(_DWORD)v46 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x6C,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x80070490LL,
                v40[0]);
            if ( !JsonImplementType<unsigned __int64>::ConvertTo(
                    *(_QWORD *)v45 + 4LL * (unsigned int)v46,
                    (unsigned __int64 *)&v57) )
              wil::details::in1diag3::Throw_Hr(
                v17,
                (void *)0x6D,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x8007070CLL,
                v40[0]);
            if ( (_DWORD)v57 == 3 )
            {
              LODWORD(v57) = 0;
              v43 = L"InstanceId";
              v44 = 10LL;
              v18 = JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v54, (__int64)v40, (__int64)&v43);
              v19 = *(unsigned int *)(v18 + 8);
              if ( !(_DWORD)v19 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x75,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL,
                  v40[0]);
              if ( !ConvertToJsonUInt_unsigned_long_(**(_QWORD **)v18 + 4 * v19, &v57) )
                wil::details::in1diag3::Throw_Hr(
                  v20,
                  (void *)0x76,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL,
                  v40[0]);
              v21 = (int)v57;
              v49 = (int)v57;
              v57 = 0LL;
              v41 = L"ProcessStartKey";
              v42 = 15LL;
              v22 = JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v55, (__int64)v40, (__int64)&v41);
              v23 = *(unsigned int *)(v22 + 8);
              if ( !(_DWORD)v23 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x7B,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL,
                  v40[0]);
              if ( !JsonImplementType<unsigned __int64>::ConvertTo(**(_QWORD **)v22 + 4 * v23, (unsigned __int64 *)&v57) )
                wil::details::in1diag3::Throw_Hr(
                  v24,
                  (void *)0x7C,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL,
                  v40[0]);
              v25 = (unsigned __int64)v57;
              v50 = (unsigned __int64)v57;
              v26 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 624);
              v57 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 624);
              std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 624));
              v28 = std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>::operator()<ProcessKey>(
                      v27,
                      &v49);
              v29 = 2 * (v28 & *((_QWORD *)this + 76));
              v30 = *((_QWORD *)this + 73);
              v31 = *(_QWORD *)(v30 + 16 * (v28 & *((_QWORD *)this + 76)) + 8);
              v32 = *((_QWORD *)this + 71);
              if ( v31 == v32 )
              {
LABEL_19:
                v31 = 0LL;
              }
              else
              {
                while ( v21 != *(_DWORD *)(v31 + 16) || v25 != *(_QWORD *)(v31 + 24) )
                {
                  if ( v31 == *(_QWORD *)(v30 + 8 * v29) )
                    goto LABEL_19;
                  v31 = *(_QWORD *)(v31 + 8);
                }
              }
              v33 = *((_QWORD *)this + 71);
              if ( v31 )
                v33 = v31;
              if ( (v21 != -1 || v25 != -1LL) && v33 != v32 )
              {
                TickCount64 = GetTickCount64();
                Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
                  (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(v33 + 32),
                  *((_QWORD *)this + 28) & 1,
                  TickCount64);
                *(_QWORD *)(v33 + 40) = 0LL;
                if ( *((_DWORD *)this + 202) )
                {
                  Microsoft::Diagnostics::UsageAnalyzer::AggregatePerProcessRecord((char *)this + 656, v33 + 16);
                  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>>>,0>(
                    (char *)this + 560,
                    &v59,
                    v33);
                }
                v26 = v57;
                v4 = v58;
              }
              _Mtx_unlock(v26);
            }
          }
        }
      }
    }
    _Mtx_unlock(v4);
  }
}
