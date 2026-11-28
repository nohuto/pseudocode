/*
 * XREFs of ??1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E2478
 * Callers:
 *     ?LoadSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x180154F58 (-LoadSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV-$vector@V-$basic_string@_WU-.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180259324 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_1_::dtor$0 @ 0x18037414E (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFromHost_::_1_::dtor$1 @ 0x18037FFDE (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFromHost_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801706D8 (--$_Destroy_range@V-$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUplo.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18019F7BC (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$m.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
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
    std::_Deallocate<16>(
      *((void **)this + 4),
      (struct std::nothrow_t *)(8 * ((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 4)) >> 3)));
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::map<std::wstring,std::wstring>,std::less<void>,std::allocator<std::pair<std::wstring const,std::map<std::wstring,std::wstring>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::map<std::wstring,std::wstring>,std::less<void>,std::allocator<std::pair<std::wstring const,std::map<std::wstring,std::wstring>>>,0>>((_QWORD *)this + 2);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>(this);
}
