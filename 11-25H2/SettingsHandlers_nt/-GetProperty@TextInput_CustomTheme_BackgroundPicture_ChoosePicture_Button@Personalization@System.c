/*
 * XREFs of ?GetProperty@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E7F90
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180070380 (--$CopyTo@UIInspectable@@@-$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007FD30 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ??$Make@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@12@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801E25B4 (--$Make@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSett.c)
 *     ??$Make@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSettings@@@12@XZ @ 0x1801E26D0 (--$Make@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSett.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button::GetProperty(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  _QWORD *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  const unsigned __int16 *v12; // r8
  int v13; // eax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int Property; // eax
  __int64 (__fastcall ***v20)(_QWORD, GUID *, struct IInspectable **); // [rsp+20h] [rbp-30h] BYREF
  void *v21[4]; // [rsp+28h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180399560, (const unsigned __int16 *)a3) )
  {
    v7 = std::wstring::wstring(
           v21,
           L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_BackgroundImagePickerBrowseButton");
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse,std::wstring>(
      (__int64 *)&v20,
      (__int64)v7);
    std::wstring::_Tidy_deallocate(v21);
    v8 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
           &v20,
           (__int64)a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v8);
      v10 = (__int64)v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return v9;
    }
    goto LABEL_18;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180399580, v6) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove,>((__int64 *)&v20);
    v13 = (**v20)(v20, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
    v9 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2DA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v13);
      v14 = (__int64)v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return v9;
    }
    goto LABEL_18;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803995A0, v12) )
  {
    v15 = std::wstring::wstring(
            v21,
            L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_BackgroundImagePickerChangeButton");
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse,std::wstring>(
      (__int64 *)&v20,
      (__int64)v15);
    std::wstring::_Tidy_deallocate(v21);
    v16 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
            &v20,
            (__int64)a3);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2DF,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v16);
      v17 = (__int64)v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      return v9;
    }
LABEL_18:
    v18 = (__int64)v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    return 0LL;
  }
  Property = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
               (__int64)this,
               a2,
               (const unsigned __int16 *)a3);
  v9 = Property;
  if ( Property < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      (const char *)(unsigned int)Property);
    return v9;
  }
  return 0LL;
}
