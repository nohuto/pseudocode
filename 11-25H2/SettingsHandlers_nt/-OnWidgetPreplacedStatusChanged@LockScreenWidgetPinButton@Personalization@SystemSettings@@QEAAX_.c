/*
 * XREFs of ?OnWidgetPreplacedStatusChanged@LockScreenWidgetPinButton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801C12F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetPinButton::OnWidgetPreplacedStatusChanged(
        SystemSettings::Personalization::LockScreenWidgetPinButton *this,
        char a2,
        unsigned int a3)
{
  if ( *((_BYTE *)this + 293) != a2 )
  {
    *((_BYTE *)this + 293) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18036EDF8, a3);
  }
}
