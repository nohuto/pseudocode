/*
 * XREFs of ?DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005EDD4
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005FAB0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ??8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x180024584 (--8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18004391C (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x18005F8F8 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroupInfo@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x18017DF40 (--$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroup.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::DeserializeProviderGroupInfo(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  int v3; // ebx
  int v5; // r9d
  __int64 result; // rax
  __int128 v7; // xmm6
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  char *v14; // r14
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  std::_Ref_count_base *v19; // rbx
  std::_Ref_count_base **v20; // rdx
  char v21; // di
  std::_Ref_count_base *v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // [rsp+28h] [rbp-E0h]
  __int128 v27; // [rsp+38h] [rbp-D0h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+48h] [rbp-C0h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+58h] [rbp-B0h] BYREF
  std::_Ref_count_base *v30[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v31; // [rsp+78h] [rbp-90h] BYREF
  __int128 v32; // [rsp+88h] [rbp-80h] BYREF
  __int128 v33; // [rsp+98h] [rbp-70h] BYREF
  __int128 v34; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v35; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v36; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v37; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v38; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v39; // [rsp+F8h] [rbp-10h]
  __int64 v40; // [rsp+100h] [rbp-8h]
  __int128 v41; // [rsp+108h] [rbp+0h] BYREF
  __int64 v42; // [rsp+118h] [rbp+10h]
  __int64 v43; // [rsp+120h] [rbp+18h]
  __int128 v44; // [rsp+128h] [rbp+20h] BYREF
  __int64 v45; // [rsp+138h] [rbp+30h]
  __int64 v46; // [rsp+140h] [rbp+38h]
  GUID v47; // [rsp+148h] [rbp+40h] BYREF
  GUID v48; // [rsp+158h] [rbp+50h] BYREF
  __int128 v49; // [rsp+168h] [rbp+60h] BYREF
  __int64 v50; // [rsp+178h] [rbp+70h]
  __int64 v51; // [rsp+180h] [rbp+78h]
  __int128 v52; // [rsp+188h] [rbp+80h] BYREF
  __int64 v53; // [rsp+198h] [rbp+90h]
  __int64 v54; // [rsp+1A0h] [rbp+98h]
  __int128 v55; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v56; // [rsp+1B8h] [rbp+B0h]
  __int64 v57; // [rsp+1C0h] [rbp+B8h]
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v3 = (int)a2;
  LODWORD(v27) = 0;
  v29[0] = (std::_Ref_count_base *)L"pginf";
  v29[1] = (std::_Ref_count_base *)5;
  JsonBuilder::find<>(a2, (__int64)v28, a3, (__int64)v29);
  result = LODWORD(v28[1]);
  if ( LODWORD(v28[1]) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v28[0] + 4LL * LODWORD(v28[1]) + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x72F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x8007000DLL,
        v26);
    v47 = GUID_NULL;
    *(_OWORD *)v30 = *(_OWORD *)&off_180382E30;
    v7 = *(_OWORD *)v28;
    v31 = *(_OWORD *)v28;
    LOBYTE(v5) = 0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
      v3,
      (unsigned int)&v31,
      (unsigned int)v30,
      v5,
      (__int64)&v47);
    v44 = 0LL;
    v45 = 0LL;
    v46 = 7LL;
    LOWORD(v44) = 0;
    v32 = *(_OWORD *)&off_180382E40;
    v33 = v7;
    LOBYTE(v8) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
      v3,
      (unsigned int)&v33,
      (unsigned int)&v32,
      v8,
      (__int64)&v44);
    v41 = 0LL;
    v42 = 0LL;
    v43 = 7LL;
    LOWORD(v41) = 0;
    v34 = *(_OWORD *)&off_180382E20;
    v35 = v7;
    LOBYTE(v9) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
      v3,
      (unsigned int)&v35,
      (unsigned int)&v34,
      v9,
      (__int64)&v41);
    v38 = 0LL;
    v39 = 0LL;
    v40 = 7LL;
    LOWORD(v38) = 0;
    v36 = *(_OWORD *)&off_180382E10;
    v37 = v7;
    LOBYTE(v10) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
      v3,
      (unsigned int)&v37,
      (unsigned int)&v36,
      v10,
      (__int64)&v38);
    v48 = v47;
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v44);
    std::wstring::_Construct<2,wchar_t const *>(&v49, v11, v45);
    v52 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v41);
    std::wstring::_Construct<2,wchar_t const *>(&v52, v12, v42);
    v55 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v38);
    std::wstring::_Construct<2,wchar_t const *>(&v55, v13, v39);
    v14 = (char *)operator new(0x80uLL);
    *(_QWORD *)&v27 = v14;
    *(_OWORD *)v14 = 0LL;
    *((_DWORD *)v14 + 2) = 1;
    *((_DWORD *)v14 + 3) = 1;
    *(_QWORD *)v14 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
      v14 + 16,
      &v48);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v55);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v52);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v49);
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v15,
                        v16,
                        v17);
    Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(SettingsManager, &v27, (__int128 *)&v47);
    if ( Microsoft::Diagnostics::ProviderGroupInfo::operator==((_QWORD *)v14 + 2, (_QWORD *)v27) )
    {
      v19 = (std::_Ref_count_base *)*((_QWORD *)&v27 + 1);
      if ( *((_QWORD *)&v27 + 1) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v27 + 1) + 8LL));
        v19 = (std::_Ref_count_base *)*((_QWORD *)&v27 + 1);
      }
      *(_OWORD *)v29 = v27;
      v20 = v29;
      v21 = 5;
      v22 = v28[1];
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)v14 + 2);
      v28[0] = (std::_Ref_count_base *)(v14 + 16);
      v22 = (std::_Ref_count_base *)v14;
      v28[1] = (std::_Ref_count_base *)v14;
      v20 = v28;
      v21 = 6;
      v19 = (std::_Ref_count_base *)*((_QWORD *)&v27 + 1);
    }
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=((_QWORD *)(a1 + 576), v20);
    if ( (v21 & 2) != 0 )
    {
      v21 &= ~2u;
      if ( v22 )
        std::_Ref_count_base::_Decref(v22);
    }
    if ( (v21 & 1) != 0 && v29[1] )
      std::_Ref_count_base::_Decref(v29[1]);
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v14);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v38) )
      std::wstring::_Deallocate_for_capacity(v23, v38, v40);
    v39 = 0LL;
    v40 = 7LL;
    LOWORD(v38) = 0;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v41) )
      std::wstring::_Deallocate_for_capacity(v24, v41, v43);
    v42 = 0LL;
    v43 = 7LL;
    LOWORD(v41) = 0;
    result = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v44);
    if ( (_BYTE)result )
      return std::wstring::_Deallocate_for_capacity(v25, v44, v46);
  }
  return result;
}
