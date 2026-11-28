/*
 * XREFs of ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18009DE2C
 * Callers:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800DF66C (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800F5E6C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x180285088 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x1802B492C (-SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B698 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009DBC0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$_Insert_counted_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@_K@Z @ 0x18009E338 (--$_Insert_counted_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@st.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009E510 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x180175C7C (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AE.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Reallocate@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXAEA_K@Z @ 0x1802B2140 (--$_Reallocate@$0A@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // r10
  __int64 v5; // rax
  unsigned __int16 v6; // r14
  unsigned __int64 v7; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  CLSID *p_Src; // r8
  __int64 v14; // r9
  _BYTE *v15; // rdx
  _BYTE *v16; // rdx
  unsigned __int64 v17; // r9
  __int64 v18; // r9
  unsigned int *v19; // r8
  __int64 *v20; // rcx
  int *v21; // rcx
  int *v22; // rcx
  __int64 v23; // rsi
  unsigned int v24; // eax
  unsigned int v25; // eax
  CLSID *v26; // rcx
  __int64 *v27; // rcx
  JsonValue *v29; // rcx
  void *v30; // rdx
  unsigned __int64 v31; // r8
  char v32; // al
  __int64 v33; // rax
  int v34; // [rsp+28h] [rbp-A9h] BYREF
  int v35; // [rsp+2Ch] [rbp-A5h] BYREF
  int v36; // [rsp+30h] [rbp-A1h] BYREF
  int v37; // [rsp+34h] [rbp-9Dh] BYREF
  unsigned __int64 v38; // [rsp+38h] [rbp-99h] BYREF
  __int64 v39; // [rsp+40h] [rbp-91h] BYREF
  __int64 v40; // [rsp+48h] [rbp-89h] BYREF
  _QWORD v41[2]; // [rsp+50h] [rbp-81h] BYREF
  _QWORD v42[2]; // [rsp+60h] [rbp-71h] BYREF
  char v43[24]; // [rsp+70h] [rbp-61h] BYREF
  unsigned int v44[4]; // [rsp+88h] [rbp-49h] BYREF
  unsigned __int64 v45; // [rsp+98h] [rbp-39h]
  unsigned __int64 v46; // [rsp+A0h] [rbp-31h]
  CLSID v47; // [rsp+A8h] [rbp-29h] BYREF
  CLSID Src; // [rsp+B8h] [rbp-19h] BYREF
  unsigned __int64 v49; // [rsp+C8h] [rbp-9h]
  unsigned __int64 v50; // [rsp+D0h] [rbp-1h]
  _BYTE v51[32]; // [rsp+D8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v3 = *(_QWORD *)(a1 + 48);
  v4 = 0LL;
  v5 = **(_QWORD **)(v3 + 96);
  *(_QWORD *)v44 = v5;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(v44);
    v5 = *(_QWORD *)v44;
  }
  v38 = v4;
  if ( v4 > a2[2] - *a2 )
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<wil::FailureInfo>::_Xlength(a1);
    std::vector<enum gsl::byte>::_Reallocate<0>(a2, &v38);
  }
  v6 = 0;
  v7 = **(_QWORD **)(v3 + 96);
  v38 = v7;
LABEL_7:
  if ( !*(_BYTE *)(v7 + 25) )
  {
    v8 = *(_QWORD **)(v7 + 40);
    v9 = *(_QWORD **)(v7 + 48);
    while ( 1 )
    {
      if ( v8 == v9 )
      {
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v38);
        v7 = v38;
        goto LABEL_7;
      }
      v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 120LL))(*v8);
      (*(void (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v10 + 80LL))(v10, &Src);
      v12 = v49;
      if ( v49 > 0x40 )
      {
        std::wstring::resize(&Src, 0x40uLL);
        v12 = v49;
      }
      p_Src = &Src;
      if ( v50 > 7 )
        p_Src = *(CLSID **)&Src.Data1;
      if ( v12 == -1LL || !p_Src && v12 || v12 >= 0x7FFFFFFFFFFFFFFFLL )
        break;
      v14 = 2 * v12;
      if ( !p_Src )
      {
LABEL_44:
        if ( v14 )
          break;
      }
      if ( p_Src > (CLSID *)((char *)p_Src + v14) )
        break;
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(a2, a2[1], p_Src, v14);
      LOBYTE(v34) = 0;
      v15 = (_BYTE *)a2[1];
      if ( v15 == (_BYTE *)a2[2] )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v15, &v34);
      }
      else
      {
        *v15 = 0;
        ++a2[1];
      }
      LOBYTE(v34) = 0;
      v16 = (_BYTE *)a2[1];
      if ( v16 == (_BYTE *)a2[2] )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v16, &v34);
      }
      else
      {
        *v16 = 0;
        ++a2[1];
      }
      std::wstring::_Tidy_deallocate(&Src);
      (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v8 + 136LL))(*v8, v44);
      v17 = v45;
      if ( v45 > 0xC0 )
      {
        std::wstring::resize(v44, 0xC0uLL);
        v17 = v45;
      }
      v18 = 2 * v17 + 2;
      v19 = v44;
      if ( v46 > 7 )
        v19 = *(unsigned int **)v44;
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(a2, a2[1], v19, v18);
      std::wstring::_Tidy_deallocate(v44);
      v39 = *(_QWORD *)(*v8 + 264LL);
      v20 = &v39;
      if ( &v39 > &v40 )
        goto LABEL_43;
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(a2, a2[1], &v39, 8LL);
      v35 = *(_DWORD *)(*v8 + 680LL);
      v21 = &v35;
      if ( &v35 > &v36 )
        goto LABEL_42;
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(a2, a2[1], &v35, 4LL);
      v36 = *(_DWORD *)(*v8 + 684LL);
      v22 = &v36;
      if ( &v36 > &v37 )
        goto LABEL_41;
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(a2, a2[1], &v36, 4LL);
      v23 = *v8;
      v42[0] = L"aId";
      v42[1] = 3LL;
      v41[0] = L"a";
      v41[1] = 1LL;
      v24 = JsonBuilder::Find<>((__int64 *)(v23 + 16), 0, (__int64)v41);
      v25 = JsonBuilder::Find<>((__int64 *)(v23 + 16), v24, (__int64)v42);
      v47 = GUID_NULL;
      if ( v25 )
      {
        v29 = (JsonValue *)(*(_QWORD *)(v23 + 16) + 4LL * v25);
        if ( *((_BYTE *)v29 + 7) == 0xF5 )
        {
          v44[0] = 0;
          v30 = JsonValue::Data(v29, v44);
          v31 = (unsigned __int64)v44[0] >> 1;
          v32 = 0;
        }
        else
        {
          v30 = 0LL;
          v31 = 0LL;
          v32 = 1;
        }
        if ( v32 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3EA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x80070057LL,
            v34);
        v33 = std::wstring::wstring((__int64)v51, (__int64)v30, v31);
        *(_OWORD *)v44 = *(_OWORD *)std::wstring::operator std::wstring_view(v33, v43);
        Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)v44, &v47, 0);
        std::wstring::_Tidy_deallocate(v51);
      }
      v26 = &v47;
      if ( &v47 > &Src )
        goto LABEL_40;
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(a2, a2[1], &v47, 16LL);
      v40 = *(_QWORD *)(*v8 + 768LL);
      v27 = &v40;
      if ( &v40 > v41 )
        goto LABEL_39;
      std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(a2, a2[1], &v40, 8LL);
      ++v6;
      v8 += 3;
    }
    _o_terminate(v11);
LABEL_39:
    _o_terminate(v27);
    __debugbreak();
LABEL_40:
    _o_terminate(v26);
    __debugbreak();
LABEL_41:
    _o_terminate(v22);
    __debugbreak();
LABEL_42:
    _o_terminate(v21);
    __debugbreak();
LABEL_43:
    _o_terminate(v20);
    goto LABEL_44;
  }
  return v6;
}
