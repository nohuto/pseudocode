/*
 * XREFs of _Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator() @ 0x18019A274
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x180276290 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--RemoteAggregatorManager--Initiali_ea_180276290.c)
 * Callees:
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18002AAA8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18002BD30 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18002BD30.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B698 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z @ 0x1800BA340 (--$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x1800BA890 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F950 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x180195D54 (-AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Try_emplace@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@$$V@?$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAX@std@@_N@1@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@@Z @ 0x1801DEF90 (--$_Try_emplace@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@$$V@-$map@W4AggregatorPerEv.c)
 *     ??$_Traits_find_first_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1801F929C (--$_Traits_find_first_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@2@@1@@Z @ 0x180273F18 (--$emplace@U-$pair@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$shared_ptr@VETWForward.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1802740A0 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA-AV-$shared_ptr@VETWForwa.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x180275AB0 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin_ea_180275AB0.c)
 *     ?DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z @ 0x1802E9F4C (-DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator()(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int64 v8; // rax
  int v9; // eax
  __int128 *v10; // r11
  __int64 v11; // r11
  char *v12; // rcx
  __int128 *v13; // rax
  HKEY v14; // rax
  int v15; // ebx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  Microsoft::Diagnostics::TelemetryAssert *v21; // rax
  std::_Ref_count_base *v22; // rdi
  __int64 v23; // r8
  __int64 v24; // r9
  volatile signed __int32 *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v30; // r9
  __int64 v31; // r9
  __int64 v32; // r9
  int v34; // [rsp+20h] [rbp-69h]
  _BYTE v35[16]; // [rsp+30h] [rbp-59h] BYREF
  HKEY v36[2]; // [rsp+40h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v38; // [rsp+58h] [rbp-31h]
  __int128 v39; // [rsp+60h] [rbp-29h] BYREF
  std::_Ref_count_base *v40; // [rsp+70h] [rbp-19h]
  std::_Ref_count_base *v41; // [rsp+78h] [rbp-11h]
  std::_Ref_count_base *v42[2]; // [rsp+80h] [rbp-9h] BYREF
  __int128 v43; // [rsp+90h] [rbp+7h] BYREF
  __int128 v44; // [rsp+A0h] [rbp+17h] BYREF
  HKEY v45; // [rsp+B0h] [rbp+27h]
  unsigned __int64 v46; // [rsp+B8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = std::_WChar_traits<wchar_t>::length((__int64)L"_");
  v8 = std::_Traits_find_first_of<std::char_traits<wchar_t>>(*a2, *(_QWORD *)(v5 + 8), v7, v6, v4);
  if ( v8 != -1LL )
    *(_OWORD *)a2 = *(_OWORD *)std::wstring_view::substr(a2, v42, 0LL, v8);
  *(_OWORD *)v36 = 0LL;
  *(_OWORD *)v42 = *(_OWORD *)a2;
  v9 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)v42, (CLSID *)v36, 0);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4EA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)(unsigned int)v9,
      v34);
  v43 = *(_OWORD *)v36;
  hKey = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  std::wstring::_Construct<0,wchar_t>(&v44, 0, 0x27uLL);
  v10 = &v44;
  if ( v46 > 7 )
    v10 = (__int128 *)v44;
  *(_WORD *)v10 = 123;
  tlx::guid_to_string_upper<wchar_t>((_WORD *)v10 + 1, (unsigned __int8 *)&v43);
  *(_DWORD *)(v11 + 74) = 125;
  v12 = (char *)v45 - 1;
  v45 = (HKEY)((char *)v45 - 1);
  v13 = &v44;
  if ( v46 > 7 )
    v13 = (__int128 *)v44;
  *((_WORD *)v13 + (_QWORD)v12) = 0;
  v14 = (HKEY)&v44;
  if ( v46 > 7 )
    v14 = (HKEY)v44;
  v36[0] = v14;
  v36[1] = v45;
  v15 = Microsoft::Diagnostics::Utils::Registry::CreateKey(**(HKEY **)a1, (__int128 *)v36, &hKey, 0LL, 0x20019u, 0);
  std::wstring::_Tidy_deallocate((__int64)&v44);
  if ( v15 >= 0 )
  {
    std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID &>(v42, &v43);
    v36[0] = hKey;
    v22 = v42[0];
    Microsoft::Diagnostics::ETWForwarder::DeserializeFromRegistry(v42[0], v36);
    v38 = -1;
    *(_OWORD *)v36 = *(_OWORD *)&off_1803AAC58;
    Microsoft::Diagnostics::Utils::Registry::GetDword((__int64)hKey, (__int128 *)v36);
    v25 = (volatile signed __int32 *)v42[1];
    if ( v38 != -1 )
    {
      if ( v38 < 4 )
      {
        LODWORD(v43) = v38;
        std::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>::_Try_emplace<enum Microsoft::Diagnostics::AggregatorPerEventAction const &,>(
          *(_QWORD *)(a1 + 8) + 48LL,
          &v44,
          &v43);
        std::wstring::operator std::wstring_view((_QWORD *)v22 + 2, v36);
        v39 = *(_OWORD *)v36;
        if ( v25 )
          _InterlockedIncrement(v25 + 2);
        v40 = v22;
        v41 = (std::_Ref_count_base *)v25;
        std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::emplace<std::pair<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>>(
          v30 + 40,
          v36,
          &v39);
        if ( v41 )
          std::_Ref_count_base::_Decref(v41);
      }
      else
      {
        if ( (unsigned int)dword_1804793B8 > 2 )
        {
          v36[0] = (HKEY)"operator ()";
          *(_QWORD *)&v43 = "false";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (__int64)"false",
            byte_18040DD6B,
            v23,
            v24,
            (const wchar_t **)&v43,
            (const wchar_t **)v36);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v26,
                              v27,
                              v28);
          Microsoft::Diagnostics::TelemetryAssert::AssertEx(TelemetryAssert, -1);
        }
      }
    }
    v35[0] = 0;
    *(_OWORD *)v36 = *(_OWORD *)&off_1803AAC48;
    Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(hKey, v36, v35);
    if ( v35[0] )
    {
      std::wstring::operator std::wstring_view((_QWORD *)v22 + 2, v36);
      v39 = *(_OWORD *)v36;
      if ( v25 )
        _InterlockedIncrement(v25 + 2);
      v40 = v22;
      v41 = (std::_Ref_count_base *)v25;
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::emplace<std::pair<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>>(
        v31 + 64,
        &v44,
        &v39);
      if ( v41 )
        std::_Ref_count_base::_Decref(v41);
    }
    std::wstring::operator std::wstring_view((_QWORD *)v22 + 2, v36);
    v39 = *(_OWORD *)v36;
    if ( v25 )
      _InterlockedIncrement(v25 + 2);
    v40 = v22;
    v41 = (std::_Ref_count_base *)v25;
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::emplace<std::pair<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>>(
      v32 + 32,
      &v44,
      &v39);
    if ( v41 )
      std::_Ref_count_base::_Decref(v41);
    if ( v25 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v25);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
  else
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      *(_QWORD *)&v43 = "operator ()";
      v36[0] = (HKEY)"false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)"false",
        byte_18040DDA6,
        v16,
        v17,
        (const wchar_t **)v36,
        (const wchar_t **)&v43);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v21 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v18,
              v19,
              v20);
      Microsoft::Diagnostics::TelemetryAssert::AssertEx(v21, v15);
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  return 1;
}
