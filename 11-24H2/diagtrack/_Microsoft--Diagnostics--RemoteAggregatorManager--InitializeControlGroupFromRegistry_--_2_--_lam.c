/*
 * XREFs of _Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator() @ 0x18022DBD8
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1802306A0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--RemoteAggregatorManager--Initiali_ea_1802306A0.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001EA58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180022D44 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$_Traits_find_first_of@U?$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z @ 0x180074904 (--$_Traits_find_first_of@U-$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18011112C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134DE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA?AU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801765B8 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA-AU_GUID@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$_Try_emplace@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@$$V@?$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAX@std@@_N@1@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@@Z @ 0x180180D28 (--$_Try_emplace@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@$$V@-$map@W4AggregatorPerEv.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$emplace@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@2@@1@@Z @ 0x18022C9EC (--$emplace@U-$pair@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$shared_ptr@VETWForward.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x18022CAB0 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA-AV-$shared_ptr@VETWForwa.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18022F76C (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin_ea_18022F76C.c)
 *     ?DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z @ 0x1802C0160 (-DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z.c)
 *     ?AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1802E7A54 (-AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator()(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  __int128 *v7; // rdx
  HKEY *v8; // rax
  signed int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  bool v17; // r8
  Microsoft::Diagnostics::ETWForwarder *v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  Microsoft::Diagnostics::TelemetryAssert *v25; // rax
  bool v26; // r8
  volatile signed __int32 *v27; // rbx
  __int64 v28; // r9
  __int64 v29; // r9
  __int64 v31; // r9
  _BYTE v32[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v33; // [rsp+34h] [rbp-CCh] BYREF
  HKEY v34; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::Diagnostics::ETWForwarder *v35; // [rsp+40h] [rbp-C0h] BYREF
  std::_Ref_count_base *v36; // [rsp+48h] [rbp-B8h]
  unsigned int v37; // [rsp+50h] [rbp-B0h] BYREF
  const wchar_t *v38; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v39; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v40; // [rsp+68h] [rbp-98h] BYREF
  __int128 v41; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::Diagnostics::ETWForwarder *v42; // [rsp+88h] [rbp-78h]
  std::_Ref_count_base *v43; // [rsp+90h] [rbp-70h]
  __int128 v44; // [rsp+98h] [rbp-68h] BYREF
  Microsoft::Diagnostics::ETWForwarder *v45; // [rsp+A8h] [rbp-58h]
  std::_Ref_count_base *v46; // [rsp+B0h] [rbp-50h]
  __int128 v47; // [rsp+B8h] [rbp-48h] BYREF
  Microsoft::Diagnostics::ETWForwarder *v48; // [rsp+C8h] [rbp-38h]
  std::_Ref_count_base *v49; // [rsp+D0h] [rbp-30h]
  __int128 v50; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v51; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v52; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v53[3]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v54[16]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v55; // [rsp+150h] [rbp+50h] BYREF
  CLSID v56; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v57[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v58[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v59[16]; // [rsp+190h] [rbp+90h] BYREF
  CLSID v60; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v61[32]; // [rsp+1B0h] [rbp+B0h] BYREF

  v5 = std::_Traits_find_first_of<std::char_traits<wchar_t>,1>((_WORD *)*a2, a2[1], a3, L"_", 1LL);
  if ( v5 != -1LL )
    *(_OWORD *)a2 = *(_OWORD *)std::wstring_view::substr(a2, &v55, 0LL, v5);
  v50 = *(_OWORD *)a2;
  v60 = *Microsoft::Diagnostics::Utils::String::GUIDFromString(&v56, &v50);
  v34 = 0LL;
  v6 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v61, (__int64)&v60, 1u);
  v7 = (__int128 *)std::wstring::operator std::wstring_view(v6);
  v8 = *(HKEY **)a1;
  v51 = *v7;
  v9 = Microsoft::Diagnostics::Utils::Registry::CreateKey(*v8, &v51, &v34, 0LL, 0x20019u, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
  if ( v9 < 0 )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      v38 = (const wchar_t *)"operator ()";
      v39 = (HKEY)"false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v10,
        (__int64)&unk_1803F7670,
        v11,
        v12,
        (const wchar_t **)&v39,
        &v38);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v13,
                          v14,
                          v15);
      Microsoft::Diagnostics::TelemetryAssert::AssertEx(TelemetryAssert, v9, v17);
    }
    goto LABEL_26;
  }
  std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID &>(&v35, (int)&v60);
  v39 = v34;
  v18 = v35;
  Microsoft::Diagnostics::ETWForwarder::DeserializeFromRegistry(v35, &v39);
  v33 = -1;
  v52 = *(_OWORD *)&off_18039C700;
  Microsoft::Diagnostics::Utils::Registry::GetDword((__int64)v34, &v52, (__int64)&v33);
  if ( v33 != -1 )
  {
    if ( v33 < 4 )
    {
      v37 = v33;
      std::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>::_Try_emplace<enum Microsoft::Diagnostics::AggregatorPerEventAction const &,>(
        (__int64 **)(*(_QWORD *)(a1 + 8) + 48LL),
        (__int64)v57,
        &v37,
        v21);
      std::wstring::operator std::wstring_view((__int64)v18 + 16);
      v41 = v40;
      v27 = (volatile signed __int32 *)v36;
      if ( v36 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v36 + 2);
        v27 = (volatile signed __int32 *)v36;
        v18 = v35;
      }
      v42 = v18;
      v43 = (std::_Ref_count_base *)v27;
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::emplace<std::pair<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>>(
        (__int64 *)(v31 + 40),
        (__int64)v58,
        (__int64)&v41);
      if ( v43 )
        std::_Ref_count_base::_Decref(v43);
      goto LABEL_15;
    }
    if ( (unsigned int)dword_180466348 > 2 )
    {
      v38 = (const wchar_t *)"operator ()";
      *(_QWORD *)&v40 = "false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v19,
        (__int64)&unk_1803F7670,
        v20,
        v21,
        (const wchar_t **)&v40,
        &v38);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v25 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v22,
              v23,
              v24);
      Microsoft::Diagnostics::TelemetryAssert::AssertEx(v25, 0xFFFFFFFF, v26);
    }
  }
  v27 = (volatile signed __int32 *)v36;
LABEL_15:
  v32[0] = 0;
  v53[0] = *(_OWORD *)&off_18039C6F0;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(v34, v53, v32);
  if ( v32[0] )
  {
    std::wstring::operator std::wstring_view((__int64)v18 + 16);
    v44 = v53[1];
    if ( v27 )
    {
      _InterlockedIncrement(v27 + 2);
      v27 = (volatile signed __int32 *)v36;
      v18 = v35;
    }
    v45 = v18;
    v46 = (std::_Ref_count_base *)v27;
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::emplace<std::pair<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>>(
      (__int64 *)(v28 + 64),
      (__int64)v59,
      (__int64)&v44);
    if ( v46 )
      std::_Ref_count_base::_Decref(v46);
  }
  std::wstring::operator std::wstring_view((__int64)v18 + 16);
  v47 = v53[2];
  if ( v27 )
  {
    _InterlockedIncrement(v27 + 2);
    v27 = (volatile signed __int32 *)v36;
    v18 = v35;
  }
  v48 = v18;
  v49 = (std::_Ref_count_base *)v27;
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::emplace<std::pair<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>>(
    (__int64 *)(v29 + 32),
    (__int64)v54,
    (__int64)&v47);
  if ( v49 )
    std::_Ref_count_base::_Decref(v49);
  if ( v27 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v27);
LABEL_26:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v34);
  return 1;
}
