/*
 * XREFs of ?GetSettingsCollection@TextInput_ThemeList@Personalization@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VTextInput_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_ThemeListItem@Personalization@SystemSettings@@@12@AEAVTouchKeyboardThemeItemModel@Personalization@SystemSettings@@@Z
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::TextInput_ThemeList::GetSettingsCollection(
        SystemSettings::Personalization::TextInput_ThemeList *this)
{
  __int64 v2; // rdx
  SystemSettings::Personalization *v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // r9d
  int v6; // esi
  __int64 i; // r14
  bool IsAppLightTheme; // al
  char *v9; // rcx
  SystemSettings::Personalization::TextInput_ThemeListItem *v10; // rbx
  __int64 (__fastcall *v11)(SystemSettings::Personalization::TextInput_ThemeListItem *, GUID *, __int64 *); // rdi
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  SystemSettings::Personalization::TextInput_ThemeListItem *v15; // rcx
  SystemSettings::Personalization::TextInput_ThemeListItem *v17; // rcx
  SystemSettings::Personalization::TextInput_ThemeListItem *v18; // rcx
  _OWORD v19[11]; // [rsp+20h] [rbp-59h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  SystemSettings::Personalization::TextInput_ThemeListItem *v21; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+6Fh] BYREF

  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  v6 = 0;
  for ( i = 0LL; ; i += 144LL )
  {
    v22 = 0LL;
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v3, v2, v4, v5);
    v9 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
    if ( !IsAppLightTheme )
    {
      v9 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
    }
    v19[0] = *(_OWORD *)&v9[i];
    v19[1] = *(_OWORD *)&v9[i + 16];
    v19[2] = *(_OWORD *)&v9[i + 32];
    v19[3] = *(_OWORD *)&v9[i + 48];
    v19[4] = *(_OWORD *)&v9[i + 64];
    v19[5] = *(_OWORD *)&v9[i + 80];
    v19[6] = *(_OWORD *)&v9[i + 96];
    v19[7] = *(_OWORD *)&v9[i + 112];
    v19[8] = *(_OWORD *)&v9[i + 128];
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
      &v21,
      (const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *)v19);
    v10 = v21;
    v11 = **(__int64 (__fastcall ***)(SystemSettings::Personalization::TextInput_ThemeListItem *, GUID *, __int64 *))v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v12 = v11(v10, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v22);
    v13 = v12;
    if ( v12 < 0 )
    {
      break;
    }
    v14 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *((_QWORD *)this + 26),
            0,
            v22,
            1);
    v13 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        557LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v14);
      v17 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_ThemeListItem *))(*(_QWORD *)v17 + 16LL))(v17);
      }
      goto LABEL_15;
    }
    v15 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_ThemeListItem *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    if ( (unsigned int)++v6 >= 0xF )
    {
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    556LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
    (const char *)(unsigned int)v12);
  v18 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_ThemeListItem *))(*(_QWORD *)v18 + 16LL))(v18);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v13;
}
