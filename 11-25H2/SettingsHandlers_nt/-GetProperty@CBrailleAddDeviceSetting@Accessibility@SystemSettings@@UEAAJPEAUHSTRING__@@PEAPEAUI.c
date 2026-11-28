/*
 * XREFs of ?GetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007FE00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180070380 (--$CopyTo@UIInspectable@@@-$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse.c)
 *     ??$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@@12@XZ @ 0x1800722CC (--$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     _anonymous_namespace_::GetListValues @ 0x18007EEF0 (_anonymous_namespace_--GetListValues.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007FD30 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180092E88 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::GetProperty(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned __int8 v7; // cl
  const unsigned __int16 *v9; // r8
  __int64 *v10; // rcx
  const unsigned __int16 *v11; // r8
  char *v12; // rcx
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // ebx
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v26; // [rsp+48h] [rbp+20h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F1C8, (const unsigned __int16 *)a3) )
    goto LABEL_2;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F248, v6) )
  {
    v10 = &qword_18042DF78;
    return anonymous_namespace_::GetListValues((__int64)v10, a3);
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F0F8, v9) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F210, v11) )
    {
LABEL_2:
      v7 = 1;
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F0B8, v13) )
    {
      v7 = *((_BYTE *)this + 312);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F278, v14) )
    {
      v10 = (__int64 *)&xmmword_18042DF90;
      return anonymous_namespace_::GetListValues((__int64)v10, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F140, v15) )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
        &qword_18042DFA8,
        &v26,
        (char *)this + 248);
      v17 = v26;
      if ( v26 == qword_18042DFA8 )
      {
        v18 = 3221LL;
LABEL_20:
        v19 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        return v19;
      }
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F1A0, v16) )
      {
        v7 = *((_BYTE *)this + 314);
        return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F260, v20) )
      {
        v10 = &qword_18042DFF8;
        return anonymous_namespace_::GetListValues((__int64)v10, a3);
      }
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F118, v21) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F180, v22) )
        {
          v7 = *((_BYTE *)this + 315);
          return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
        }
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F2D0, v23) )
          goto LABEL_2;
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F2A8, v24) )
          return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                   (__int64)this,
                   a2,
                   (const unsigned __int16 *)a3);
        Microsoft::WRL::Details::Make<SystemSettings::Accessibility::LaunchDeviceManagerAction,>(&v26);
        v19 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                &v26,
                (__int64)a3);
        if ( v26 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        return v19;
      }
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
        &qword_18042E010,
        &v26,
        (char *)this + 280);
      v17 = v26;
      if ( v26 == qword_18042E010 )
      {
        v18 = 3238LL;
        goto LABEL_20;
      }
    }
    v12 = (char *)(v17 + 64);
    goto LABEL_9;
  }
  v12 = (char *)this + 216;
LABEL_9:
  if ( *((_QWORD *)v12 + 3) > 7uLL )
    v12 = *(char **)v12;
  return SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v12, a3, (unsigned int)v11);
}
