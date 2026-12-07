/*
 * XREFs of ?s_TimerCallback@CAccountPictureSetting@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CAccountPictureSetting::s_TimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(Context + 64),
    (const unsigned __int16 *)&stru_1803A3A48);
  if ( ++*((_DWORD *)Context + 74) < 6u )
  {
    SystemSettings::DataModel::CAccountPictureSetting::_StartTimer((SystemSettings::DataModel::CAccountPictureSetting *)Context);
  }
}
