/*
 * XREFs of ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z @ 0x1800682F4
 * Callers:
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800668B0 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017178 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z @ 0x18006790C (-_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180067B84 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_SetHCColor(
        RTL_SRWLOCK *this,
        const WCHAR *a2,
        int a3)
{
  unsigned int v6; // esi
  int HCColorIndex; // eax
  __int64 v8; // r15
  char IsModified; // r12
  char v10; // di
  RTL_SRWLOCK *v12; // [rsp+68h] [rbp+20h] BYREF

  v6 = -2147024809;
  HCColorIndex = SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(
                   (SystemSettings::DataModel::CHighContrastTheme *)this,
                   a2);
  v8 = HCColorIndex;
  if ( HCColorIndex >= 0 )
  {
    v6 = 0;
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified(this);
    v10 = 0;
    wil::AcquireSRWLockExclusive(&v12, this + 44);
    if ( LODWORD(this[v8 + 35].Ptr) != a3 )
    {
      v10 = 1;
      LODWORD(this[v8 + 35].Ptr) = a3;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
    if ( v10 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, a2);
    if ( IsModified != SystemSettings::DataModel::CHighContrastTheme::_IsModified(this) )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"IsModified");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"CanApply");
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  }
  return v6;
}
