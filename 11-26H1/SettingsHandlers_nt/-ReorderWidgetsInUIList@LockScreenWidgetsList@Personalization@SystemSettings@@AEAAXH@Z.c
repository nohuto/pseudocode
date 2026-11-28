/*
 * XREFs of ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x180169B20
 * Callers:
 *     ?MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z @ 0x180166664 (-MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z.c)
 *     ?SetValue@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016B920 (-SetValue@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspect.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x180025090 (--$-0PEAG$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$alloc.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x18002AB34 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800347D0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?SetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180043530 (-SetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800490F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x18008F984 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800DC890 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18010C144 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180119E68 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18011DC88 (-GetProperties@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtens.c)
 *     ??$LockScreenUserChangedWidgetsOrder@PEBGAEAHAEAH@PersonalizeSettingsTelemetry@@SAX$$QEAPEBGAEAH1@Z @ 0x18014AF08 (--$LockScreenUserChangedWidgetsOrder@PEBGAEAHAEAH@PersonalizeSettingsTelemetry@@SAX$$QEAPEBGAEAH.c)
 *     ??$LockScreenUserChangedWidgetsOrderWithRec@PEBGAEAHAEAHW4WidgetInstanceType@Personalization@SystemSettings@@@PersonalizeSettingsTelemetry@@SAX$$QEAPEBGAEAH1$$QEAW4WidgetInstanceType@Personalization@SystemSettings@@@Z @ 0x18014AFB4 (--$LockScreenUserChangedWidgetsOrderWithRec@PEBGAEAHAEAHW4WidgetInstanceType@Personalization@Sys.c)
 *     ??$_Destroy_range@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@YAXPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU12@AEAV?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@0@@Z @ 0x18014BBE8 (--$_Destroy_range@V-$allocator@U-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAAAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEBU23@@Z @ 0x18014BD00 (--$_Emplace_back_with_unused_capacity@AEBU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@win.c)
 *     ??$_Emplace_reallocate@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAAPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU23@AEBU23@@Z @ 0x18014BE18 (--$_Emplace_reallocate@AEBU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@-$vector@U.c)
 *     ??$emplace@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@1@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@Z @ 0x18014EBF8 (--$emplace@AEBU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@-$vector@U-$com_ptr@UI.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180154CE8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180155168 (--1-$com_ptr_t@V-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U.c)
 *     ?AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ @ 0x180157F08 (-AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ.c)
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ @ 0x180161800 (-GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA-AUWidgetCan.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x180163924 (-Insert@-$consume_Windows_Foundation_Collections_IMap@U-$IMap@Uhstring@winrt@@U12@@Collections@F.c)
 *     ?LockScreenWidgetsPinned@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801661D0 (-LockScreenWidgetsPinned@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhst.c)
 *     ?NotifyWidgetMoved@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180167678 (-NotifyWidgetMoved@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AUfire_and_forge.c)
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ @ 0x18016B550 (-SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?SetUserCustomizedFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SAJXZ @ 0x18016B810 (-SetUserCustomizedFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SAJXZ.c)
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18016E65C (-WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_strin.c)
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18016E684 (-WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x18016F3A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ @ 0x18016F504 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ @ 0x18016FC54 (-complete@-$tip_test@V-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSetti.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180170378 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSe.c)
 *     ?erase@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@2@@Z @ 0x180170448 (-erase@-$vector@U-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V-$allocator@U-$com_p.c)
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x1801734D4 (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801A427C (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetWidgetInstanceType@LockScreenHelper@Personalization@SystemSettings@@SA?AW4WidgetInstanceType@23@PEAVLockScreenWidgetSetting@23@@Z @ 0x1801A42EC (-GetWidgetInstanceType@LockScreenHelper@Personalization@SystemSettings@@SA-AW4WidgetInstanceType.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        int a2)
{
  SystemSettings::Personalization::LockScreenWidgetsList *v3; // r12
  _QWORD *v4; // rax
  int v5; // eax
  int v6; // eax
  SystemSettings::Personalization::LockScreenWidgetsList *v7; // rdi
  unsigned int *v8; // r13
  __int64 v9; // rax
  int Size; // eax
  unsigned int v11; // r15d
  unsigned int i; // ebx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v16; // r15
  __int64 v17; // rbx
  int v18; // eax
  _WORD *v19; // rax
  __int64 j; // r12
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  const char *v25; // r9
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rbx
  __int64 v27; // rax
  const unsigned __int16 *v28; // rax
  __int64 v29; // rax
  const char *v30; // r9
  wil *v31; // rcx
  int v32; // ebx
  __int64 k; // rbx
  wil *v34; // rcx
  int v35; // ebx
  __int64 v36; // [rsp+20h] [rbp-198h] BYREF
  int v37; // [rsp+28h] [rbp-190h] BYREF
  __int64 *v38; // [rsp+30h] [rbp-188h] BYREF
  void *v39; // [rsp+38h] [rbp-180h] BYREF
  _BYTE v40[4]; // [rsp+40h] [rbp-178h] BYREF
  signed int v41; // [rsp+44h] [rbp-174h] BYREF
  __int64 v42; // [rsp+48h] [rbp-170h] BYREF
  int v43; // [rsp+50h] [rbp-168h]
  __int64 v44; // [rsp+58h] [rbp-160h] BYREF
  __int128 v45; // [rsp+60h] [rbp-158h] BYREF
  __int64 v46; // [rsp+70h] [rbp-148h]
  SystemSettings::Personalization::LockScreenWidgetsList *v47; // [rsp+78h] [rbp-140h]
  SystemSettings::Personalization::LockScreenWidgetsList *v48; // [rsp+80h] [rbp-138h]
  __int64 *v49; // [rsp+88h] [rbp-130h] BYREF
  __int128 v50; // [rsp+90h] [rbp-128h] BYREF
  _QWORD v51[2]; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v52[4]; // [rsp+B0h] [rbp-108h] BYREF
  __int64 v53[4]; // [rsp+D0h] [rbp-E8h] BYREF
  __int64 v54[4]; // [rsp+F0h] [rbp-C8h] BYREF
  _BYTE v55[16]; // [rsp+110h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+120h] [rbp-98h]
  _BYTE v57[74]; // [rsp+130h] [rbp-88h] BYREF
  _WORD v58[3]; // [rsp+17Ah] [rbp-3Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  LODWORD(v42) = a2;
  v3 = this;
  v47 = this;
  v48 = this;
  v37 = a2;
  v43 = 0;
  v39 = 0LL;
  v4 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::ensure_data(&v39);
  tip2::details::shared_data<0,0,0>::start(*v4 + 8LL, &v50);
  v5 = SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability();
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x43E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)v5);
  v6 = SystemSettings::Personalization::LockScreenHelper::SetUserCustomizedFlagIfNeeded();
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x43F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)v6);
  v7 = v3;
  *(_QWORD *)&v50 = v3;
  BYTE8(v50) = 1;
  v8 = (unsigned int *)((char *)v3 + 264);
  if ( *((_DWORD *)v3 + 66) == a2 || *v8 == -1 )
  {
    tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete(&v39);
    *v8 = -1;
    wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>,wil::err_returncode_policy>(&v39);
    return;
  }
  try
  {
    v9 = *((_QWORD *)v3 + 26);
    if ( !v9 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1102LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)0x8000FFFFLL,
        v36);
    v41 = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             v9,
             &v41);
    if ( Size < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1105LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)Size,
        v36);
    v11 = v41;
    if ( a2 >= v41 || (int)*v8 >= v41 )
      goto LABEL_41;
    v45 = 0LL;
    v46 = 0LL;
    for ( i = 0; ; ++i )
    {
      v13 = *((_QWORD *)v3 + 26);
      if ( i >= v11 )
        break;
      v38 = 0LL;
      v14 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              v13,
              i,
              (__int64 *)&v38);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1114LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v14,
          v36);
      if ( *((_QWORD *)&v45 + 1) == v46 )
        std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Emplace_reallocate<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
          &v45,
          *((__int64 *)&v45 + 1),
          (__int64 *)&v38);
      else
        std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Emplace_back_with_unused_capacity<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
          (__int64)&v45,
          (__int64 *)&v38);
      if ( v38 )
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v38);
    }
    v44 = 0LL;
    v15 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
            v13,
            *v8,
            &v44);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1120LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)v15,
        v36);
    std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::erase(&v45, &v36, v45 + 8LL * (int)*v8);
    std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::emplace<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
      &v45,
      &v36,
      v45 + 8LL * (int)v42,
      &v44);
    SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock((const wchar_t **)&v49);
    try
    {
      v16 = v44;
      for ( j = 0LL;
            (unsigned int)j < (unsigned __int64)((__int64)(*((_QWORD *)&v45 + 1) - v45) >> 3);
            j = (unsigned int)(j + 1) )
      {
        v42 = *(_QWORD *)(v45 + 8 * j);
        v17 = v42;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v42);
        v18 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
                *((_QWORD *)v47 + 26),
                j,
                v17);
        if ( v18 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1136LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v18,
            v36);
        SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(v17, v57);
        winrt::param::hstring::hstring((winrt::param::hstring *)v52, (__int64)v57);
        winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
          &v49,
          &v38,
          v52);
        v19 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v58, j);
        std::wstring::wstring((__int64)v55, v19, v58);
        v43 |= 3u;
        v51[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v55);
        v51[1] = v56;
        v53[0] = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v36, (__int64)v51);
        winrt::param::hstring::hstring((winrt::param::hstring *)v54, L"position");
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
          &v38,
          v54,
          v53);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v36);
        std::wstring::_Tidy_deallocate((__int64)v55);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v38);
        std::wstring::_Tidy_deallocate((__int64)v57);
        if ( v17 )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v42);
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58146768>::GetImpl'::`2'::impl) )
          SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved(
            (void (__fastcall *)(__int64))v16,
            v40);
        LODWORD(v42) = SystemSettings::Personalization::LockScreenHelper::GetWidgetInstanceType(v16, v21, v22);
        v24 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(v23, v54);
        v36 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v24);
        PersonalizeSettingsTelemetry::LockScreenUserChangedWidgetsOrderWithRec<unsigned short const *,int &,int &,enum SystemSettings::Personalization::WidgetInstanceType>(
          (const WCHAR **)&v36,
          (int *)v8,
          &v37,
          (int *)&v42);
        std::wstring::_Tidy_deallocate((__int64)v54);
        if ( !*(_BYTE *)(v16 + 414) && !*(_BYTE *)(v16 + 415) )
          goto LABEL_36;
        Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
        v27 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(v16, v54);
        v28 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v27);
        winrt::hstring::hstring((winrt::hstring *)&v38, v28);
        SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPinned(
          Instance,
          (winrt::impl **)&v38);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      }
      else
      {
        v29 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(v16, v54);
        v36 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v29);
        PersonalizeSettingsTelemetry::LockScreenUserChangedWidgetsOrder<unsigned short const *,int &,int &>(
          (const WCHAR **)&v36,
          (int *)v8,
          &v37);
      }
      std::wstring::_Tidy_deallocate((__int64)v54);
LABEL_36:
      v3 = v47;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x490,
        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        v25);
      v32 = wil::ResultFromCaughtException(v31);
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::operator->(
                     (__int64)&v39,
                     &v36)
                + 272) = v32;
      tip2::test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::~test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>((void **)&v36);
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        v37 = k;
        if ( (unsigned int)k >= v41 )
          break;
        Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
          *((_QWORD *)v48 + 26),
          k,
          *(_QWORD *)(v45 + 8 * k));
      }
      v7 = (SystemSettings::Personalization::LockScreenWidgetsList *)v50;
      v3 = v48;
    }
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v49);
    if ( v44 )
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v44);
    if ( (_QWORD)v45 )
    {
      std::_Destroy_range<std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>(
        (_QWORD *)v45,
        *((_QWORD **)&v45 + 1));
      std::_Deallocate<16>((void *)v45, (v46 - v45) & 0xFFFFFFFFFFFFFFF8uLL);
    }
LABEL_41:
    SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton(v3);
    *((_DWORD *)v7 + 66) = -1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4A8,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      v30);
    v35 = wil::ResultFromCaughtException(v34);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::operator->(
                   (__int64)&v39,
                   &v36)
              + 272) = v35;
    tip2::test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::~test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>((void **)&v36);
  }
  tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete(&v39);
  wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>,wil::err_returncode_policy>(&v39);
}
