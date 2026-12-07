/*
 * XREFs of ?GetProperty@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     SystemSettings::DataModel::MagnifierGetDisplayCountText
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierDisplayCountSetting::GetProperty(
        SystemSettings::DataModel::CMagnifierDisplayCountSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  __int64 DisplayCountText; // rax
  HSTRING_HEADER *v7; // rax
  int String; // eax
  int v9; // ebx
  int v11[2]; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER v12; // [rsp+28h] [rbp-50h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h]
  _BYTE v14[32]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7D38, (const unsigned __int16 *)a3) )
  {
    return SystemSettings::DataModel::CSettingBase::GetProperty(this, (HSTRING)a2, a3);
  }
  DisplayCountText = SystemSettings::DataModel::MagnifierGetDisplayCountText((__int64)v14);
  *(_QWORD *)v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(DisplayCountText);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, (const WCHAR **)v11);
  String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v7[1].Reserved.Reserved1, a3);
  v13 = 0LL;
  v9 = String;
  std::wstring::_Tidy_deallocate((__int64)v14);
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2359LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
