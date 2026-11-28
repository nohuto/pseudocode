/*
 * XREFs of ?GetProperty@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A9B50
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021730 (-GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18012926C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::GetProperty(
        SystemSettings::DataModel::CopilotHWKeyAppItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const WCHAR *v7; // rax
  int String; // eax
  const WCHAR *v9; // rax
  int v10; // eax
  int Property; // eax
  const char *v13; // r9
  __int64 *v14; // rdx
  __int64 v15; // [rsp+0h] [rbp-28h] BYREF
  int v16; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v18; // [rsp+40h] [rbp+18h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180301D90, (const unsigned __int16 *)a3) )
  {
    v7 = winrt::hstring::c_str((SystemSettings::DataModel::CopilotHWKeyAppItem *)((char *)this + 184));
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v7, a3);
    if ( String < 0 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          36LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
          (const char *)(unsigned int)String,
          v16);
      }
      catch ( ... )
      {
        v14 = &v15;
        *((_DWORD *)v14 + 16) = wil::details::in1diag3::Return_CaughtException(
                                  (wil::details::in1diag3 *)v14[5],
                                  (void *)0x31,
                                  (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
                                  v13);
        return v18;
      }
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180321248, v6) )
  {
    v9 = winrt::hstring::c_str((SystemSettings::DataModel::CopilotHWKeyAppItem *)((char *)this + 176));
    v10 = SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        40LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
        (const char *)(unsigned int)v10,
        v16);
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
        v16);
  }
  return 0LL;
}
