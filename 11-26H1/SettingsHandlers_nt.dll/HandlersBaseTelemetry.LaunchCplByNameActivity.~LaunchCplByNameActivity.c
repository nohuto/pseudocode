/*
 * XREFs of ??1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ
 * Callers:
 *     ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     _SystemSettings::DataModel::LaunchControlPanelSettingByName::Invoke_::_1_::dtor$0
 *     _SystemSettings::Encryption::BitLockerActionSetting::Invoke_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
