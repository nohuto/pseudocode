/*
 * XREFs of ?DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009ADAC
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801AFAC0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1800D8534 (--8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801302EC (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x180153240 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
double __fastcall Microsoft::Diagnostics::IAsimovEvent::DeserializeProviderGroupInfo(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  int v3; // ebx
  __int128 v5; // xmm6
  int v6; // r9d
  int v7; // r9d
  int v8; // r9d
  _QWORD *v9; // rdx
  _QWORD *v10; // rdx
  _QWORD *v11; // rdx
  char *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  char v17; // al
  std::_Ref_count_base *v18; // rdi
  std::_Ref_count_base **v19; // rdx
  char v20; // bl
  std::_Ref_count_base *v21; // rsi
  double result; // xmm0_8
  int v23; // [rsp+28h] [rbp-E0h]
  __int128 v24; // [rsp+38h] [rbp-D0h] BYREF
  std::_Ref_count_base *v25[2]; // [rsp+48h] [rbp-C0h] BYREF
  GUID v26; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v27[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v28[4]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v29[4]; // [rsp+A8h] [rbp-60h] BYREF
  GUID v30; // [rsp+C8h] [rbp-40h]
  __int128 v31; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-20h]
  __int64 v33; // [rsp+F0h] [rbp-18h]
  __int128 v34; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v35; // [rsp+108h] [rbp+0h]
  __int64 v36; // [rsp+110h] [rbp+8h]
  __int128 v37; // [rsp+118h] [rbp+10h] BYREF
  __int64 v38; // [rsp+128h] [rbp+20h]
  __int64 v39; // [rsp+130h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v3 = (int)a2;
  LODWORD(v24) = 0;
  v25[0] = (std::_Ref_count_base *)L"pginf";
  v25[1] = (std::_Ref_count_base *)5;
  JsonBuilder::find<>(a2, (__int64)&v24, a3, (__int64)v25);
  if ( DWORD2(v24) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v24 + 4LL * DWORD2(v24) + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x73A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x8007000DLL,
        v23);
    v26 = GUID_NULL;
    *(_OWORD *)v25 = *(_OWORD *)&off_180390B18;
    v5 = v24;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
      v3,
      (unsigned int)&v24,
      (unsigned int)v25,
      0,
      (__int64)&v26);
    std::wstring::wstring(v29);
    *(_OWORD *)v25 = *(_OWORD *)&off_180390B48;
    v24 = v5;
    LOBYTE(v6) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
      v3,
      (unsigned int)&v24,
      (unsigned int)v25,
      v6,
      (__int64)v29);
    std::wstring::wstring(v28);
    *(_OWORD *)v25 = *(_OWORD *)&off_180390B38;
    v24 = v5;
    LOBYTE(v7) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
      v3,
      (unsigned int)&v24,
      (unsigned int)v25,
      v7,
      (__int64)v28);
    std::wstring::wstring(v27);
    *(_OWORD *)v25 = *(_OWORD *)&off_180390B28;
    v24 = v5;
    LOBYTE(v8) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
      v3,
      (unsigned int)&v24,
      (unsigned int)v25,
      v8,
      (__int64)v27);
    v30 = v26;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v9 = v29;
    if ( v29[3] > 7uLL )
      v9 = (_QWORD *)v29[0];
    std::wstring::_Construct<2,wchar_t const *>(&v31, v9, v29[2]);
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v10 = v28;
    if ( v28[3] > 7uLL )
      v10 = (_QWORD *)v28[0];
    std::wstring::_Construct<2,wchar_t const *>(&v34, v10, v28[2]);
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v11 = v27;
    if ( v27[3] > 7uLL )
      v11 = (_QWORD *)v27[0];
    std::wstring::_Construct<2,wchar_t const *>(&v37, v11, v27[2]);
    v12 = (char *)operator new(0x80uLL);
    *(_QWORD *)&v24 = v12;
    *(_OWORD *)v12 = 0LL;
    *((_DWORD *)v12 + 2) = 1;
    *((_DWORD *)v12 + 3) = 1;
    *(_QWORD *)v12 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
    *((GUID *)v12 + 1) = v30;
    std::wstring::wstring(v12 + 32, &v31);
    std::wstring::wstring(v12 + 64, &v34);
    std::wstring::wstring(v12 + 96, &v37);
    std::wstring::_Tidy_deallocate(&v37);
    std::wstring::_Tidy_deallocate(&v34);
    std::wstring::_Tidy_deallocate(&v31);
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v13,
                        v14,
                        v15);
    Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(SettingsManager, &v24, &v26);
    v17 = Microsoft::Diagnostics::ProviderGroupInfo::operator==(v12 + 16, v24);
    v18 = (std::_Ref_count_base *)*((_QWORD *)&v24 + 1);
    if ( v17 )
    {
      if ( *((_QWORD *)&v24 + 1) )
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v24 + 1) + 8LL));
      *(_OWORD *)v25 = v24;
      v19 = v25;
      v20 = 5;
      v21 = (std::_Ref_count_base *)*((_QWORD *)&v24 + 1);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
      *(_QWORD *)&v24 = v12 + 16;
      v21 = (std::_Ref_count_base *)v12;
      *((_QWORD *)&v24 + 1) = v12;
      v19 = (std::_Ref_count_base **)&v24;
      v20 = 6;
    }
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=((_QWORD *)(a1 + 576), v19);
    if ( (v20 & 2) != 0 )
    {
      v20 &= ~2u;
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
    }
    if ( (v20 & 1) != 0 && v25[1] )
      std::_Ref_count_base::_Decref(v25[1]);
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v12);
    std::wstring::_Tidy_deallocate(v27);
    std::wstring::_Tidy_deallocate(v28);
    return std::wstring::_Tidy_deallocate(v29);
  }
  return result;
}
