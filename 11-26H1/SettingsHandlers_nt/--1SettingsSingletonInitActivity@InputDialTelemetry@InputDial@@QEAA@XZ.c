/*
 * XREFs of ??1SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180210968
 * Callers:
 *     ?OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1802133F0 (-OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::OnSingletonInit_::_1_::dtor$0 @ 0x1802884BE (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--OnSingletonInit_--_1_--dto.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802121A0 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::SettingsSingletonInitActivity::~SettingsSingletonInitActivity(
        InputDial::InputDialTelemetry::SettingsSingletonInitActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::SettingsSingletonInitActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
