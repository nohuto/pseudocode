/*
 * XREFs of ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18003D3C8
 * Callers:
 *     ??0CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CF1E0 (--0CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CActivationStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F691C (--0CActivationStateSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ @ 0x18010A7B8 (-GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??0CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x1801150D8 (--0CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18011EC84 (--0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@@12@XZ @ 0x18014B538 (--$Make@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ?GetInstance@LanguageWebContentSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180152D08 (-GetInstance@LanguageWebContentSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetInstance@LocationSyncEnabledSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18024E5FC (-GetInstance@LocationSyncEnabledSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045F9C (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??$fill@PEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@std@@YAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@0@0AEBV10@@Z @ 0x180054C60 (--$fill@PEAV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVCCallback@-$.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>(
        __int64 a1)
{
  __int64 v2; // r14
  _QWORD *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rsi
  void *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rax

  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = a1 + 40;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = operator new(0x18uLL);
  *v3 = v3;
  v3[1] = v3;
  *(_QWORD *)(v2 + 8) = v3;
  *(_QWORD *)(v2 + 24) = 0LL;
  *(_QWORD *)(v2 + 32) = 0LL;
  *(_QWORD *)(v2 + 40) = 0LL;
  *(_QWORD *)(v2 + 48) = 7LL;
  *(_QWORD *)(v2 + 56) = 8LL;
  *(_DWORD *)v2 = 1065353216;
  v4 = *(_QWORD *)(v2 + 8);
  v6 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v5,
                   16LL);
  v7 = *(void **)(v2 + 24);
  v8 = (__int64)(*(_QWORD *)(v2 + 40) - (_QWORD)v7) >> 3;
  if ( v8 )
    std::_Deallocate<16,0>(v7, 8 * v8);
  *(_QWORD *)(v2 + 24) = v6;
  v9 = v6 + 16;
  *(_QWORD *)(v2 + 32) = v6 + 16;
  *(_QWORD *)(v2 + 40) = v6 + 16;
  while ( v6 != v9 )
    *v6++ = v4;
  *(_WORD *)(a1 + 104) = 0;
  *(_BYTE *)(a1 + 106) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 112), 0, 0);
  *(_DWORD *)(a1 + 152) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 160), 0, 0);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_BYTE *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_DWORD *)(a1 + 224) = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  return a1;
}
