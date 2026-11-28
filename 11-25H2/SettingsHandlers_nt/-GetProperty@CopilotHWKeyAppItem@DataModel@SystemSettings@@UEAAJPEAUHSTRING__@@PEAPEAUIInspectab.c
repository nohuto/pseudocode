/*
 * XREFs of ?GetProperty@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206450
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006C180 (-GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1801806FC (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::GetProperty(
        SystemSettings::DataModel::CopilotHWKeyAppItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  bool IsHstringEqual; // al
  const unsigned __int16 *v7; // r8
  const WCHAR *v8; // rax
  unsigned int v9; // r8d
  int String; // eax
  const char *v11; // r9
  const WCHAR *v12; // rax
  unsigned int v13; // r8d
  int v14; // eax
  int Property; // eax
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_18037FCA0,
                     (const unsigned __int16 *)a3);
  try
  {
    if ( IsHstringEqual )
    {
      v8 = winrt::hstring::c_str((SystemSettings::DataModel::CopilotHWKeyAppItem *)((char *)this + 184));
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3, v9);
      if ( String < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          36LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
          (const char *)(unsigned int)String,
          v17);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039E758, v7) )
    {
      v12 = winrt::hstring::c_str((SystemSettings::DataModel::CopilotHWKeyAppItem *)((char *)this + 176));
      v14 = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3, v13);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          40LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
          (const char *)(unsigned int)v14,
          v17);
    }
    else
    {
      Property = SystemSettings::DataModel::CSettingBase::GetProperty(this, (HSTRING)a2, a3);
      if ( Property < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          44LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
          (const char *)(unsigned int)Property,
          v17);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x31,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
                           v11);
  }
  return result;
}
