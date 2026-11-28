/*
 * XREFs of ?IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z @ 0x180165CAC
 * Callers:
 *     _lambda_10d19299dda21575082f118bacb2a201_::operator() @ 0x180156F88 (_lambda_10d19299dda21575082f118bacb2a201_--operator().c)
 *     _lambda_be02d2518f907e121fa56d444901189b_::operator() @ 0x180157340 (_lambda_be02d2518f907e121fa56d444901189b_--operator().c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z @ 0x180163288 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::IsPlaceholderContent(
        SystemSettings::Personalization::LockScreenWidgetSetting *this,
        char a2)
{
  if ( *((_BYTE *)this + 413) != a2 )
  {
    *((_BYTE *)this + 413) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180316A80);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180316AB0);
  }
}
