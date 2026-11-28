/*
 * XREFs of ??1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017E6B4
 * Callers:
 *     ?LoadSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x180209CBC (-LoadSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV-$vector@V-$basic_string@_WU-.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18020A440 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_1_::dtor$0 @ 0x18036B014 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFromHost_::_1_::dtor$1 @ 0x18036B0D1 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFromHost_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x180136A3C (--$_Destroy_range@V-$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUplo.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18014E3CC (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$m.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::ParseSettingsState::~ParseSettingsState(
        Microsoft::Diagnostics::SettingsManager::ParseSettingsState *this)
{
  Microsoft::Diagnostics::UploadEndpointDef *v2; // rcx

  v2 = (Microsoft::Diagnostics::UploadEndpointDef *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(
      v2,
      *((Microsoft::Diagnostics::UploadEndpointDef **)this + 5));
    std::_Deallocate<16,0>(
      *((char **)this + 4),
      (const struct std::nothrow_t *)(8 * ((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 4)) >> 3)));
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::map<std::wstring,std::wstring>,std::less<void>,std::allocator<std::pair<std::wstring const,std::map<std::wstring,std::wstring>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::map<std::wstring,std::wstring>,std::less<void>,std::allocator<std::pair<std::wstring const,std::map<std::wstring,std::wstring>>>,0>>((char **)this + 2);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>((char **)this);
}
