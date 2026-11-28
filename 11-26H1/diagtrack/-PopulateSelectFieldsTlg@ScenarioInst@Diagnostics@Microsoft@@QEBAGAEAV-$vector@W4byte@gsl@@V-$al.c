/*
 * XREFs of ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18016BF68
 * Callers:
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800F5E6C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x180285088 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??$insert@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@1@Z @ 0x18009DD64 (--$insert@V-$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@-$vector@W4byte@gsl@@V-$allocator@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016DAF8 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x180175C7C (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AE.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1802B2950 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::PopulateSelectFieldsTlg(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdi
  unsigned __int16 v7; // r14
  __int64 v9; // rdx
  Microsoft::Diagnostics::LifetimeManager *v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v14; // r15
  _BYTE *v15; // rdx
  _BYTE *v16; // rdx
  _BYTE *v17; // rdx
  _BYTE *v18; // rdx
  char v19; // [rsp+30h] [rbp-89h] BYREF
  char v20; // [rsp+31h] [rbp-88h] BYREF
  char v21; // [rsp+32h] [rbp-87h] BYREF
  _BYTE v22[5]; // [rsp+33h] [rbp-86h] BYREF
  const wchar_t *v23; // [rsp+38h] [rbp-81h] BYREF
  const wchar_t *v24[2]; // [rsp+40h] [rbp-79h] BYREF
  __m128i v25; // [rsp+50h] [rbp-69h] BYREF
  __int64 v26; // [rsp+60h] [rbp-59h]
  __m128i v27; // [rsp+70h] [rbp-49h] BYREF
  __int64 v28; // [rsp+80h] [rbp-39h]
  __int64 v29; // [rsp+90h] [rbp-29h] BYREF
  __int64 v30; // [rsp+98h] [rbp-21h]
  __int64 v31; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-11h]
  _BYTE v33[32]; // [rsp+B0h] [rbp-9h] BYREF

  if ( (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 144) - *(_QWORD *)(a1 + 136)) >> 5) >= 0x20 )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v23 = (const wchar_t *)"PopulateSelectFieldsTlg";
      v24[0] = (const wchar_t *)"m_selectedTriggerValues.size() < SelectFieldDirective::k_maxBucketCount";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        a1,
        byte_18041456C,
        a3,
        a4,
        v24,
        &v23);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v10, v9, v11, v12);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  v6 = (__int64)(unsigned int)(*(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136)) >> 5;
  v7 = 0;
  if ( (_WORD)v6 )
  {
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22[0] = 0;
    v14 = 0LL;
    do
    {
      Microsoft::Diagnostics::ScenarioInst::BuildSelectFieldSpec(a1, v33, v7);
      gslp::container_to_bytes<std::wstring>(&v29, v33);
      v25.m128i_i64[0] = v30;
      v25.m128i_i64[1] = v30 + v29;
      v26 = v30 + v29;
      v27.m128i_i64[0] = v30;
      v27.m128i_i64[1] = v30 + v29;
      v28 = v30;
      std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<enum gsl::byte const>,0>(
        a2,
        v24,
        a2[1],
        &v27,
        &v25);
      v15 = (_BYTE *)a2[1];
      if ( v15 == (_BYTE *)a2[2] )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v15, &v19);
      }
      else
      {
        *v15 = 0;
        ++a2[1];
      }
      v16 = (_BYTE *)a2[1];
      if ( v16 == (_BYTE *)a2[2] )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v16, &v20);
      }
      else
      {
        *v16 = 0;
        ++a2[1];
      }
      std::wstring::_Tidy_deallocate((__int64)v33);
      gslp::container_to_bytes<std::wstring>(&v31, v14 + *(_QWORD *)(a1 + 136));
      v27.m128i_i64[0] = v32;
      v27.m128i_i64[1] = v32 + v31;
      v28 = v32 + v31;
      v25.m128i_i64[0] = v32;
      v25.m128i_i64[1] = v32 + v31;
      v26 = v32;
      std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<enum gsl::byte const>,0>(
        a2,
        &v23,
        a2[1],
        &v25,
        &v27);
      v17 = (_BYTE *)a2[1];
      if ( v17 == (_BYTE *)a2[2] )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v17, &v21);
      }
      else
      {
        *v17 = 0;
        ++a2[1];
      }
      v18 = (_BYTE *)a2[1];
      if ( v18 == (_BYTE *)a2[2] )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v18, v22);
      }
      else
      {
        *v18 = 0;
        ++a2[1];
      }
      ++v7;
      v14 += 32LL;
    }
    while ( v7 < (unsigned __int16)v6 );
  }
  return (unsigned __int16)v6;
}
