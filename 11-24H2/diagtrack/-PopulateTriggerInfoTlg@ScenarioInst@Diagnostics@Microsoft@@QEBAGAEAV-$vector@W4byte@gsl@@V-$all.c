/*
 * XREFs of ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18004BC80
 * Callers:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180065E34 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800B5C04 (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1802414DC (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x180279840 (-SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18002E810 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004BC2C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ??$_Insert_counted_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@_K@Z @ 0x18004C1E0 (--$_Insert_counted_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@st.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18004CBB0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B7BC (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4F8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3760 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x1801200D4 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AE.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_Reallocate@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXAEA_K@Z @ 0x18027680C (--$_Reallocate@$0A@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 *v4; // r10
  __int64 *v5; // rax
  unsigned __int16 v6; // si
  __int64 *v7; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // r15
  __int64 v10; // rcx
  _BYTE *v11; // rdx
  _BYTE *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r14
  unsigned int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // r8
  JsonValue *v24; // rcx
  char v25; // al
  unsigned __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned int v29[2]; // [rsp+28h] [rbp-A9h] BYREF
  __int64 *v30; // [rsp+30h] [rbp-A1h] BYREF
  __int64 *v31; // [rsp+38h] [rbp-99h] BYREF
  __int64 v32; // [rsp+40h] [rbp-91h] BYREF
  __int64 v33; // [rsp+48h] [rbp-89h] BYREF
  __int64 v34; // [rsp+50h] [rbp-81h] BYREF
  __int64 v35; // [rsp+58h] [rbp-79h] BYREF
  unsigned __int64 v36; // [rsp+60h] [rbp-71h]
  _QWORD v37[2]; // [rsp+68h] [rbp-69h] BYREF
  _QWORD v38[2]; // [rsp+78h] [rbp-59h] BYREF
  __m128i v39; // [rsp+88h] [rbp-49h]
  __int128 v40; // [rsp+A8h] [rbp-29h] BYREF
  unsigned __int64 v41; // [rsp+B8h] [rbp-19h]
  __int64 v42; // [rsp+C0h] [rbp-11h]
  GUID v43; // [rsp+C8h] [rbp-9h] BYREF
  _BYTE v44[32]; // [rsp+D8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v3 = *(_QWORD *)(a1 + 48);
  v4 = 0LL;
  v5 = **(__int64 ***)(v3 + 96);
  v30 = v5;
  while ( !*((_BYTE *)v5 + 25) )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v30);
    v5 = v30;
  }
  v31 = v4;
  if ( (unsigned __int64)v4 > a2[2] - *a2 )
  {
    if ( (unsigned __int64)v4 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(a1);
    std::vector<enum gsl::byte>::_Reallocate<0>(a2, &v31);
  }
  v6 = 0;
  v7 = **(__int64 ***)(v3 + 96);
  v31 = v7;
  while ( !*((_BYTE *)v7 + 25) )
  {
    v8 = (_QWORD *)v7[5];
    v9 = (_QWORD *)v7[6];
    while ( v8 != v9 )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 120LL))(*v8);
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v20 + 80LL))(v20, &v40);
      if ( v41 > 0x40 )
        std::wstring::resize((__int64)&v40, 0x40uLL);
      v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v40);
      if ( v22 == -1LL
        || !v21 && v22
        || v22 >= 0x7FFFFFFFFFFFFFFFLL
        || (gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
              &v35,
              v21),
            v36 > v36 + v35) )
      {
        _o_terminate(v10);
        break;
      }
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(a2, a2[1], v36, v35, *(_QWORD *)v29);
      LOBYTE(v29[0]) = 0;
      v11 = (_BYTE *)a2[1];
      if ( v11 == (_BYTE *)a2[2] )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v11, v29);
      }
      else
      {
        *v11 = 0;
        ++a2[1];
      }
      LOBYTE(v29[0]) = 0;
      v12 = (_BYTE *)a2[1];
      if ( v12 == (_BYTE *)a2[2] )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v12, v29);
      }
      else
      {
        *v12 = 0;
        ++a2[1];
      }
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v40) )
        std::wstring::_Deallocate_for_capacity(v13, v40, v42);
      (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*v8 + 136LL))(*v8, &v40);
      if ( v41 > 0xC0 )
        std::wstring::resize((__int64)&v40, 0xC0uLL);
      v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v40);
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(a2, a2[1], v14, v15, *(_QWORD *)v29);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v40) )
        std::wstring::_Deallocate_for_capacity(v16, v40, v42);
      v33 = *(_QWORD *)(*v8 + 264LL);
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(a2, a2[1], &v33, 8LL, *(_QWORD *)v29);
      LODWORD(v32) = *(_DWORD *)(*v8 + 680LL);
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(a2, a2[1], &v32, 4LL, *(_QWORD *)v29);
      LODWORD(v30) = *(_DWORD *)(*v8 + 684LL);
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(a2, a2[1], &v30, 4LL, *(_QWORD *)v29);
      v17 = *v8;
      v38[0] = L"aId";
      v38[1] = 3LL;
      v37[0] = L"a";
      v37[1] = 1LL;
      v18 = JsonBuilder::Find<>(v17 + 16, 0LL, v37);
      v19 = JsonBuilder::Find<>(v17 + 16, v18, v38);
      v43 = GUID_NULL;
      if ( v19 )
      {
        v24 = (JsonValue *)(*(_QWORD *)(v17 + 16) + 4LL * v19);
        if ( *((_BYTE *)v24 + 7) == 0xF5 )
        {
          v29[1] = 0;
          v39.m128i_i64[0] = (__int64)JsonValue::Data(v24, &v29[1]);
          v39.m128i_i64[1] = (unsigned __int64)v29[1] >> 1;
          v25 = 0;
          v26 = _mm_srli_si128(v39, 8).m128i_u64[0];
          v27 = v39.m128i_i64[0];
        }
        else
        {
          v27 = 0LL;
          v26 = 0LL;
          v25 = 1;
        }
        if ( v25 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3EB,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x80070057LL,
            v29[0]);
        v28 = std::wstring::wstring(v44, v27, v26);
        v40 = *(_OWORD *)std::wstring::operator std::wstring_view(v28);
        Microsoft::Diagnostics::Utils::String::GUIDFromString(&v40, &v43, 0LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      }
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(a2, a2[1], &v43, 16LL, *(_QWORD *)v29);
      v34 = *(_QWORD *)(*v8 + 768LL);
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(a2, a2[1], &v34, 8LL, *(_QWORD *)v29);
      ++v6;
      v8 += 3;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v31);
    v7 = v31;
  }
  return v6;
}
