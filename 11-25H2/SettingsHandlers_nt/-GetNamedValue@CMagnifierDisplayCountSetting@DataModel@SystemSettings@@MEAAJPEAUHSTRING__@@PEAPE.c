/*
 * XREFs of ?GetNamedValue@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D5FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002E040 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180033CE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180041930 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     SystemSettings::DataModel::MagnifierGetDisplayCountText @ 0x1800D806C (SystemSettings--DataModel--MagnifierGetDisplayCountText.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD428 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierDisplayCountSetting::GetNamedValue(
        SystemSettings::DataModel::CMagnifierDisplayCountSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  _QWORD *DisplayCountText; // rax
  unsigned int v8; // r8d
  HSTRING_HEADER *v9; // rax
  int String; // eax
  int NamedValue; // ebx
  __int64 v12; // rdx
  int v14[2]; // [rsp+20h] [rbp-68h] BYREF
  HSTRING_HEADER v15; // [rsp+28h] [rbp-60h] BYREF
  __int64 v16; // [rsp+40h] [rbp-48h]
  void *v17[4]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376510, v6) )
  {
    DisplayCountText = (_QWORD *)SystemSettings::DataModel::MagnifierGetDisplayCountText(v17);
    if ( DisplayCountText[3] > 7uLL )
      DisplayCountText = (_QWORD *)*DisplayCountText;
    *(_QWORD *)v14 = DisplayCountText;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)v14, v8);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v9[1].Reserved.Reserved1, a3);
    v16 = 0LL;
    NamedValue = String;
    std::wstring::_Tidy_deallocate(v17);
    if ( NamedValue < 0 )
    {
      v12 = 2969LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)NamedValue);
      return (unsigned int)NamedValue;
    }
  }
  else
  {
    NamedValue = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                   (__int64)this,
                   a2,
                   a3);
    if ( NamedValue < 0 )
    {
      v12 = 2973LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
