/*
 * XREFs of ?GetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@HPEA_N@Z
 */

__int64 __fastcall SystemSettings::VirtualDesktops::AltTabFilter::GetValue(
        SystemSettings::VirtualDesktops::AltTabFilter *this,
        struct IInspectable **a2,
        int a3)
{
  __int64 result; // rax
  struct IInspectable **v5; // r8
  wchar_t *v6; // rcx
  SystemSettings::VirtualDesktops::AltTabFilter *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  *a2 = 0LL;
  LOBYTE(v7) = 0;
  result = SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetValueHelper(
             (__int64)this,
             9u,
             a3,
             (bool *)&v7);
  if ( (int)result >= 0 )
  {
    v6 = L"SystemSettings_VirtualDesktops_AltTabFilter_On";
    if ( !(_BYTE)v7 )
    {
      v6 = L"SystemSettings_VirtualDesktops_AltTabFilter_Off";
    }
    return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v6, a2, v5);
  }
  return result;
}
