/*
 * XREFs of ?GetNamedValue@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007B5C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180020C60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021610 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     SystemSettings::DataModel::MagnifierGetDisplayCountText @ 0x18007CD98 (SystemSettings--DataModel--MagnifierGetDisplayCountText.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierDisplayCountSetting::GetNamedValue(
        SystemSettings::DataModel::CMagnifierDisplayCountSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  __int64 DisplayCountText; // rax
  HSTRING_HEADER *v7; // rax
  int String; // eax
  int NamedValue; // ebx
  __int64 v10; // rdx
  int v12[2]; // [rsp+20h] [rbp-68h] BYREF
  HSTRING_HEADER v13; // [rsp+28h] [rbp-60h] BYREF
  __int64 v14; // [rsp+40h] [rbp-48h]
  _BYTE v15[32]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7D38, (const unsigned __int16 *)a3) )
  {
    DisplayCountText = SystemSettings::DataModel::MagnifierGetDisplayCountText(v15);
    *(_QWORD *)v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(DisplayCountText);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, (const WCHAR **)v12);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v7[1].Reserved.Reserved1, a3);
    v14 = 0LL;
    NamedValue = String;
    std::wstring::_Tidy_deallocate((__int64)v15);
    if ( NamedValue < 0 )
    {
      v10 = 2372LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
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
                   (const unsigned __int16 *)a3);
    if ( NamedValue < 0 )
    {
      v10 = 2376LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
