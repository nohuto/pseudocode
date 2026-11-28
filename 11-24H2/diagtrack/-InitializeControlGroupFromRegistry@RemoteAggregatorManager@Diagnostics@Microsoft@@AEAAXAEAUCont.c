/*
 * XREFs of ?InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUControlGroup@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x18022FDC0
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::DeserializeControlGroupsFromRegistry_::_2_::_lambda_1_::operator() @ 0x18022DB08 (_Microsoft--Diagnostics--RemoteAggregatorManager--DeserializeControlGroupsFromRegistry_--_2_--_l.c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x18022EA48 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180022D44 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18002E258 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V-$function@$$A6A_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180080E98 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BA464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134DE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@@QEAA_NXZ @ 0x18020E5B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18022F76C (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin_ea_18022F76C.c)
 */

// Hidden C++ exception states: #wind=1
LSTATUS __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        HKEY a4)
{
  char IsEnabled; // al
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  HKEY v13[2]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v14; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v15[8]; // [rsp+50h] [rbp-29h] BYREF
  _OWORD v16[2]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v13[0] = 0LL;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcC4146>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcC4146>::GetImpl'::`2'::impl);
  v14 = *a3;
  if ( !IsEnabled )
  {
    v8 = Microsoft::Diagnostics::Utils::Registry::CreateKey(a4, &v14, v13, 0LL, 0xF003Fu, 0);
    v9 = retaddr;
    if ( v8 < 0 )
    {
      v10 = 139LL;
      goto LABEL_4;
    }
    if ( v8 )
      return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v13);
LABEL_8:
    v14 = *a3;
    v11 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v16, (__int64)&v14);
    std::string::operator=((_QWORD *)a2, v11);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v16);
    *(_BYTE *)(a2 + 80) = 1;
    v14 = *(_OWORD *)&off_18039C6E0;
    Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool((__int64)v13[0], &v14, (bool *)(a2 + 80));
    v15[0] = off_1803943A0;
    v15[1] = v13;
    v15[2] = a2;
    v15[7] = v15;
    *(HKEY *)&v14 = v13[0];
    v16[0] = 0LL;
    Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((HKEY *)&v14, (__int64)v15, v16);
    return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v13);
  }
  v8 = Microsoft::Diagnostics::Utils::Registry::CreateKey(a4, &v14, v13, 0LL, 0xF003Fu, 0);
  v9 = retaddr;
  if ( v8 >= 0 )
    goto LABEL_8;
  v10 = 132LL;
LABEL_4:
  wil::details::in1diag3::_Log_Hr(
    v9,
    (void *)v10,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
    (const char *)(unsigned int)v8);
  return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v13);
}
