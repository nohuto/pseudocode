/*
 * XREFs of ?GetProperty@LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B9660
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006C630 (-GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::GetProperty(
        SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int Boolean; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180373928, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
    if ( Boolean < 0 )
    {
      v7 = 3613LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
  }
  else
  {
    Boolean = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
    if ( Boolean < 0 )
    {
      v7 = 3617LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
