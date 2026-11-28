/*
 * XREFs of ?EnsureInitialized@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CA790
 * Callers:
 *     ?GetValue@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800CAA90 (-GetValue@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?get_IsApplicable@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBA30 (-get_IsApplicable@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A000C (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::EnsureInitialized(
        SystemSettings::DataModel::CKeyboardAidBooleanSetting *this)
{
  unsigned int v2; // r8d

  if ( !*((_BYTE *)this + 336) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      (char *)(*(_QWORD *)(*((_QWORD *)this + 11) + 64LL) + 32LL),
      ((unsigned __int64)this + 304) & -(__int64)(this != 0LL));
    *((_BYTE *)this + 336) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v2);
  }
}
