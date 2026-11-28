/*
 * XREFs of ?GetNamedValue@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005D5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetWarningType@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA?AW4WarningType@123@XZ @ 0x18005D7FC (-GetWarningType@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA-AW4WarningType@.c)
 */

__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetNamedValue(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // eax
  int v8; // eax
  const WCHAR *v9; // rax
  int String; // ebx
  __int64 v11; // rdx
  const WCHAR *v12; // rax
  const WCHAR *v14; // rax
  int v15; // eax
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F4638, (const unsigned __int16 *)a3) )
  {
    v7 = SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetWarningType(this) - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          v9 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 272);
          String = SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
          if ( String < 0 )
          {
            v11 = 358LL;
LABEL_9:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v11,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
              (const char *)(unsigned int)String);
            return (unsigned int)String;
          }
        }
      }
      else
      {
        v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 240);
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3);
        if ( String < 0 )
        {
          v11 = 350LL;
          goto LABEL_9;
        }
      }
    }
    else
    {
      v14 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 208);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3);
      if ( String < 0 )
      {
        v11 = 354LL;
        goto LABEL_9;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F4798, v6) )
  {
    v15 = SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetWarningType(this) - 1;
    if ( !v15 )
      goto LABEL_19;
    v16 = v15 - 1;
    if ( !v16 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"ms-settings:easeofaccess-colorfilter-bluelightlink",
                 a3);
      if ( String < 0 )
      {
        v11 = 367LL;
        goto LABEL_9;
      }
      return 0LL;
    }
    if ( v16 == 1 )
    {
LABEL_19:
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"ms-settings:easeofaccess-colorfilter-adaptivecolorlink",
                 a3);
      if ( String < 0 )
      {
        v11 = 372LL;
        goto LABEL_9;
      }
    }
    return 0LL;
  }
  return 2147942487LL;
}
