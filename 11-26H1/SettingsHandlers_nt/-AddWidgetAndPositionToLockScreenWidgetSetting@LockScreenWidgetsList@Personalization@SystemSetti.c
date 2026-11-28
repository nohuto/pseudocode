/*
 * XREFs of ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801580D0
 * Callers:
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x180162470 (-HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidget.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800347D0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18003EF24 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?SetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180043530 (-SetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800490F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18008DD78 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x18008F984 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800DC890 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18010C144 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180119E68 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18011DC88 (-GetProperties@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtens.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18012926C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18012AB08 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ??$LockScreenSettingsListNewWidgetAdded@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x18014ADB8 (--$LockScreenSettingsListNewWidgetAdded@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??$_Insert_or_assign@AEBIAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$unordered_map@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@U?$hash@I@std@@U?$equal_to@I@4@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@@std@@AEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@std@@@std@@_N@1@AEBIAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@Z @ 0x18014C61C (--$_Insert_or_assign@AEBIAEAU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@-$unorde.c)
 *     ??0?$unordered_map@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@U?$hash@I@std@@U?$equal_to@I@4@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@@std@@QEAA@XZ @ 0x180153ABC (--0-$unordered_map@IU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@U-$hash@I@std@@U-.c)
 *     ??1?$_Hash@V?$_Umap_traits@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@$0A@@std@@@std@@QEAA@XZ @ 0x180154E84 (--1-$_Hash@V-$_Umap_traits@IU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V-$_Uhash.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801550E8 (--1-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@Uerr_.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18015589C (--1-$test_data_control@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@1@XZ @ 0x180156A6C (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@.c)
 *     ?CreateInstance@LockScreenWidgetSetting@Personalization@SystemSettings@@SAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@PEAPEAV123@_N3@Z @ 0x18015A690 (-CreateInstance@LockScreenWidgetSetting@Personalization@SystemSettings@@SAJAEAUWidgetInstance@Wi.c)
 *     ?GetConnectionCost@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18015AE00 (-GetConnectionCost@-$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProf.c)
 *     ?DeleteWidgetInstanceAndClearProperties@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x18015B8CC (-DeleteWidgetInstanceAndClearProperties@LockScreenWidgetSetting@Personalization@SystemSettings@@.c)
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ @ 0x180161800 (-GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA-AUWidgetCan.c)
 *     ?GetWidgetInstanceFromCanvas@LockScreenWidgetSetting@Personalization@SystemSettings@@SA?AUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEBUhstring@9@@Z @ 0x180161C7C (-GetWidgetInstanceFromCanvas@LockScreenWidgetSetting@Personalization@SystemSettings@@SA-AUWidget.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x180163924 (-Insert@-$consume_Windows_Foundation_Collections_IMap@U-$IMap@Uhstring@winrt@@U12@@Collections@F.c)
 *     ?ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@AEBUhstring@5@@Z @ 0x1801695F0 (-ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA-AUfire_a.c)
 *     ?SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@I@Z @ 0x18016AAFC (-SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU-$com_ptr@UISettingItem@DataM.c)
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ @ 0x18016B550 (-SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?WidgetCountWithoutRec@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_K@Z @ 0x18016E614 (-WidgetCountWithoutRec@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ @ 0x18016F504 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801701E8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@ti.c)
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x1801734D4 (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801A427C (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=17
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        const WCHAR *a2)
{
  SystemSettings::Personalization::LockScreenWidgetsList *v3; // r13
  _QWORD *v4; // rax
  int v5; // eax
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v6; // r14
  _BYTE *v7; // rsi
  void *v8; // rax
  int Size; // eax
  __int64 *v10; // rax
  _BYTE *v11; // rdi
  _BYTE *v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  unsigned int i; // r15d
  int v16; // eax
  int v17; // eax
  _BYTE *v18; // rdi
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  int v20; // eax
  unsigned int j; // ebx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  unsigned int k; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  unsigned int v28; // eax
  unsigned int v29; // r15d
  int v30; // eax
  _BYTE *v31; // rdi
  int v32; // eax
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v33; // rax
  unsigned int v34; // ebx
  unsigned int v35; // r15d
  int v36; // eax
  void *v37; // rax
  signed int v38; // ebx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 *v41; // rdi
  _BYTE *v42; // rbx
  int v43; // eax
  winrt::hstring *ConnectionCost; // rax
  unsigned int v45; // r15d
  _BYTE *v46; // r15
  wil *v47; // rcx
  __int64 v48; // rbx
  __int64 v49; // rdi
  int v50; // ebx
  const char *v51; // r9
  int v52; // [rsp+20h] [rbp-178h]
  int v53; // [rsp+20h] [rbp-178h]
  char v54[8]; // [rsp+30h] [rbp-168h] BYREF
  _BYTE *v55; // [rsp+38h] [rbp-160h] BYREF
  char v56; // [rsp+40h] [rbp-158h]
  char v57; // [rsp+41h] [rbp-157h]
  _BYTE *v58; // [rsp+48h] [rbp-150h] BYREF
  const WCHAR *v59; // [rsp+50h] [rbp-148h] BYREF
  _BYTE *v60; // [rsp+58h] [rbp-140h] BYREF
  void *v61; // [rsp+60h] [rbp-138h] BYREF
  unsigned int v62; // [rsp+68h] [rbp-130h] BYREF
  void *v63; // [rsp+70h] [rbp-128h] BYREF
  void *v64; // [rsp+78h] [rbp-120h] BYREF
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v65; // [rsp+80h] [rbp-118h] BYREF
  __int64 v66; // [rsp+88h] [rbp-110h] BYREF
  _OWORD v67[2]; // [rsp+90h] [rbp-108h] BYREF
  SystemSettings::Personalization::LockScreenWidgetsList *v68; // [rsp+B0h] [rbp-E8h]
  __int64 v69; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 *v70; // [rsp+C8h] [rbp-D0h]
  __int64 v71; // [rsp+D0h] [rbp-C8h]
  __int64 v72[4]; // [rsp+100h] [rbp-98h] BYREF
  _BYTE v73[32]; // [rsp+120h] [rbp-78h] BYREF
  _BYTE v74[32]; // [rsp+140h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v59 = a2;
  v3 = this;
  v68 = this;
  v61 = 0LL;
  v4 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::ensure_data(&v61);
  tip2::details::shared_data<0,0,0>::start(*v4 + 8LL, v67);
  try
  {
    v56 = 0;
    v57 = 0;
    if ( !*((_QWORD *)v3 + 26) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1455LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)0x8000FFFFLL,
        v52);
    SystemSettings::Personalization::LockScreenWidgetSetting::GetWidgetInstanceFromCanvas(&v66, a2);
    if ( v66 )
    {
      v65 = 0LL;
      v5 = SystemSettings::Personalization::LockScreenWidgetSetting::CreateInstance(
             (struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance *)&v66,
             (SystemSettings::Personalization::LockScreenWidgetsList *)((char *)v3 + 272),
             &v65,
             1,
             0);
      if ( v5 >= 0 )
      {
        v6 = v65;
        if ( v65 )
        {
          v55 = 0LL;
          (**(void (__fastcall ***)(struct SystemSettings::Personalization::LockScreenWidgetSetting *, void *, void **))v65)(
            v65,
            &winrt::impl::guid_v<SystemSettings::DataModel::ISettingItem>,
            (void **)&v55);
          v7 = v55;
          v64 = v55;
          v8 = v55;
        }
        else
        {
          v7 = 0LL;
          v64 = 0LL;
          v8 = 0LL;
        }
        if ( !v8 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1466LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)0x80004002LL,
            v53);
        v62 = 0;
        Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                 *((_QWORD *)v3 + 26),
                 &v62);
        if ( Size < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1469LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)Size,
            v53);
        v10 = tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                (__int64)&v61,
                (__int64 *)&v55);
        v11 = (_BYTE *)v62;
        *(_DWORD *)(*v10 + 272) = v62;
        tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v55);
        v12 = (_BYTE *)*((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 33);
        v55 = v12;
        if ( (unsigned __int64)v12 < 4 )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58146768>::GetImpl'::`2'::impl) )
          {
            if ( (unsigned int)v11 >= 4 )
            {
              v14 = (__int64)v7;
              v58 = v7;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v58);
              for ( i = (_DWORD)v11 - 1; ; --i )
              {
                v60 = 0LL;
                v16 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                        *((_QWORD *)v3 + 26),
                        i,
                        (__int64 *)&v60);
                if ( v16 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    1493LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                    (const char *)(unsigned int)v16,
                    v53);
                v17 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
                        *((_QWORD *)v3 + 26),
                        i,
                        v14);
                if ( v17 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    1494LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                    (const char *)(unsigned int)v17,
                    v53);
                v18 = v60;
                if ( (_BYTE *)v14 != v60 )
                {
                  if ( v14 )
                    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v58);
                  v14 = (__int64)v18;
                  v58 = v18;
                  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v58);
                  v18 = v60;
                }
                if ( v18 && (v18[414] || v18[415]) )
                  break;
                if ( v18 )
                  winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v60);
              }
              if ( v18[415] )
                SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties(
                  v18,
                  v54);
              *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                            (__int64)&v61,
                            (__int64 *)&v63)
                       + 279) = 1;
              tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>(&v63);
              v57 = 1;
              Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
              SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec(
                Instance,
                (unsigned __int64)(v55 + 1));
              if ( v60 )
                winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v60);
              if ( v14 )
                winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v58);
            }
            else
            {
              v13 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                      *((_QWORD *)v3 + 26),
                      0,
                      (__int64)v7,
                      1);
              if ( v13 < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  1480LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                  (const char *)(unsigned int)v13,
                  v53);
              *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                            (__int64)&v61,
                            (__int64 *)&v55)
                       + 278) = 1;
              tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v55);
              v56 = 1;
            }
            LODWORD(v60) = 0;
            v20 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                    *((_QWORD *)v3 + 26),
                    &v60);
            if ( v20 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1517LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                (const char *)(unsigned int)v20,
                v53);
            for ( j = 0; j < (unsigned int)v60; ++j )
            {
              v55 = 0LL;
              v22 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                      *((_QWORD *)v3 + 26),
                      j,
                      (__int64 *)&v55);
              if ( v22 < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  1521LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                  (const char *)(unsigned int)v22,
                  v53);
              v58 = v55;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v58);
              if ( (unsigned __int8)SystemSettings::Personalization::SetPositionPropertyForWidget(&v58, j) )
              {
                *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                              (__int64)&v61,
                              (__int64 *)&v63)
                         + 280) = 1;
                tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>(&v63);
              }
              if ( v55 )
                winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v55);
            }
          }
          else if ( v11 == v12 )
          {
            v23 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                    *((_QWORD *)v3 + 26),
                    0,
                    (__int64)v7,
                    1);
            if ( v23 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1533LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                (const char *)(unsigned int)v23,
                v53);
            *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                          (__int64)&v61,
                          (__int64 *)&v55)
                     + 278) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v55);
            v56 = 1;
            LODWORD(v60) = 0;
            v24 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                    *((_QWORD *)v3 + 26),
                    &v60);
            if ( v24 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1540LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                (const char *)(unsigned int)v24,
                v53);
            for ( k = 0; k < (unsigned int)v60; ++k )
            {
              v55 = 0LL;
              v26 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                      *((_QWORD *)v3 + 26),
                      k,
                      (__int64 *)&v55);
              if ( v26 < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  1544LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                  (const char *)(unsigned int)v26,
                  v53);
              v58 = v55;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v58);
              if ( (unsigned __int8)SystemSettings::Personalization::SetPositionPropertyForWidget(&v58, k) )
              {
                *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                              (__int64)&v61,
                              (__int64 *)&v63)
                         + 280) = 1;
                tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>(&v63);
              }
              if ( v55 )
                winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v55);
            }
          }
          else
          {
            std::unordered_map<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::unordered_map<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>((__int64)&v69);
            v54[0] = 0;
            v27 = 0;
            v28 = 0;
            LODWORD(v60) = 0;
            v29 = 0;
            while ( 1 )
            {
              LODWORD(v63) = v27;
              if ( v28 >= (unsigned int)v11 )
                break;
              v58 = 0LL;
              v30 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                      *((_QWORD *)v3 + 26),
                      v27,
                      (__int64 *)&v58);
              if ( v30 < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  1561LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                  (const char *)(unsigned int)v30,
                  v53);
              v31 = v58;
              if ( v58 )
              {
                if ( v58[414] || (LODWORD(v60) = v29, v58[415]) )
                {
                  v32 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
                          *((_QWORD *)v3 + 26),
                          v27,
                          (__int64)v7);
                  if ( v32 < 0 )
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      1566LL,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                      (const char *)(unsigned int)v32,
                      v53);
                  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                                (__int64)&v61,
                                (__int64 *)v67)
                           + 279) = 1;
                  tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)v67);
                  v57 = 1;
                  v33 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
                  SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec(
                    v33,
                    (unsigned __int64)(v55 + 1));
                  if ( !v31[415]
                    && *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 237) )
                  {
                    v35 = v62;
                  }
                  else
                  {
                    v54[0] = 1;
                    std::unordered_map<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Insert_or_assign<unsigned int const &,winrt::com_ptr<SystemSettings::DataModel::ISettingItem> &>(
                      (float *)&v69,
                      (__int64)v67,
                      (unsigned __int8 *)&v63,
                      (__int64 *)&v58);
                    v34 = (unsigned int)v63;
                    v35 = v62;
                    while ( 1 )
                    {
                      LODWORD(v63) = ++v34;
                      if ( v34 >= v35 )
                        break;
                      v55 = 0LL;
                      v36 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                              *((_QWORD *)v3 + 26),
                              v34,
                              (__int64 *)&v55);
                      if ( v36 < 0 )
                        wil::details::in1diag3::Throw_Hr(
                          retaddr,
                          1579LL,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                          (const char *)(unsigned int)v36,
                          v53);
                      v37 = v55;
                      if ( v55 && (v55[415] || v55[414]) )
                      {
                        std::unordered_map<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Insert_or_assign<unsigned int const &,winrt::com_ptr<SystemSettings::DataModel::ISettingItem> &>(
                          (float *)&v69,
                          (__int64)v67,
                          (unsigned __int8 *)&v63,
                          (__int64 *)&v55);
                        v34 = (unsigned int)v63;
                        v37 = v55;
                      }
                      if ( v37 )
                        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v55);
                    }
                  }
                  if ( v58 )
                    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v58);
                  v38 = (int)v60;
                  if ( (int)v60 >= 0 )
                  {
                    SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(&v55);
                    if ( v55 )
                    {
                      *(_QWORD *)&v67[0] = *(_QWORD *)v59;
                      winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
                        (__int64 **)&v55,
                        &v58,
                        (__int64 *)v67);
                      v39 = std::to_wstring((__int64)v74, v38);
                      *(_QWORD *)&v67[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v39);
                      *((_QWORD *)&v67[0] + 1) = *(_QWORD *)(v40 + 16);
                      v72[0] = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v59, (__int64)v67);
                      winrt::param::hstring::hstring((winrt::param::hstring *)v73, L"position");
                      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
                        &v58,
                        v73,
                        v72);
                      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v59);
                      std::wstring::_Tidy_deallocate((__int64)v74);
                      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                                    (__int64)&v61,
                                    (__int64 *)&v59)
                               + 280) = 1;
                      tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v59);
                      _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v58);
                    }
                    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v55);
                    if ( v54[0] && v71 )
                    {
                      v41 = (__int64 *)*v70;
                      v42 = *(_BYTE **)(*v70 + 24);
                      v55 = v42;
                      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v55);
                      while ( 1 )
                      {
                        v41 = (__int64 *)*v41;
                        if ( v41 == v70 )
                          break;
                        Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
                          *((_QWORD *)v3 + 26),
                          *((_DWORD *)v41 + 4),
                          (__int64)v42);
                        v45 = *((_DWORD *)v41 + 4);
                        v58 = v42;
                        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v58);
                        if ( (unsigned __int8)SystemSettings::Personalization::SetPositionPropertyForWidget(&v58, v45) )
                        {
                          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                                        (__int64)&v61,
                                        (__int64 *)&v59)
                                   + 280) = 1;
                          tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v59);
                        }
                        v46 = (_BYTE *)v41[3];
                        if ( v42 != v46 )
                        {
                          if ( v42 )
                            winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v55);
                          v42 = v46;
                          v55 = v46;
                          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v55);
                        }
                        v35 = v62;
                      }
                      if ( v35 < 4 )
                      {
                        v43 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                                *((_QWORD *)v3 + 26),
                                0,
                                (__int64)v42,
                                1);
                        if ( v43 < 0 )
                          wil::details::in1diag3::Throw_Hr(
                            retaddr,
                            1621LL,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                            (const char *)(unsigned int)v43,
                            v53);
                        v58 = v42;
                        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v58);
                        if ( (unsigned __int8)SystemSettings::Personalization::SetPositionPropertyForWidget(
                                                &v58,
                                                v35 + 1) )
                        {
                          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                                        (__int64)&v61,
                                        (__int64 *)&v59)
                                   + 280) = 1;
                          tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v59);
                        }
                      }
                      if ( v42 )
                        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v55);
                    }
                  }
                  break;
                }
              }
              if ( v58 )
                winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v58);
              v28 = ++v27;
              LODWORD(v60) = v27;
              v29 = v27;
              LODWORD(v11) = v62;
            }
            std::_Hash<std::_Umap_traits<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>,0>>::~_Hash<std::_Umap_traits<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>,0>>(&v69);
          }
        }
        ConnectionCost = (winrt::hstring *)winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetConnectionCost(
                                             &v66,
                                             v67);
        v59 = winrt::hstring::c_str(ConnectionCost);
        PersonalizeSettingsTelemetry::LockScreenSettingsListNewWidgetAdded<unsigned short const *>(&v59);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v67);
        if ( v7 )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v64);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5B7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v5);
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                      (__int64)&v61,
                      (__int64 *)&v64)
                 + 277) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>(&v64);
        v6 = v65;
      }
      if ( v6 )
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v65);
    }
    else
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                    (__int64)&v61,
                    (__int64 *)&v59)
               + 276) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v59);
    }
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v66);
  }
  catch ( ... )
  {
    v50 = wil::ResultFromCaughtException(v47);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                   (__int64)&v61,
                   (__int64 *)&v59)
              + 284) = v50;
    tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v59);
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x670,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      v51);
    v3 = v68;
  }
  if ( v61 )
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)v61 + 8);
  if ( v56 )
    goto LABEL_113;
  if ( v57 )
  {
    v48 = *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 32);
    v49 = *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 33);
    if ( *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 237) && v48 != v49 )
    {
      winrt::hstring::hstring((winrt::hstring *)&v64, (const unsigned __int16 *)&LocaleName);
      SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList(v3, v54, &v64);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v64);
      goto LABEL_114;
    }
LABEL_113:
    SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton(v3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802F2230);
  }
LABEL_114:
  wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>,wil::err_returncode_policy>(&v61);
}
