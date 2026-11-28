/*
 * XREFs of ?remove_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJUEventRegistrationToken@@@Z @ 0x180024A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Remove@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180022A44 (-Remove@-$EventSource@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Window.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::remove_SettingChanged(
        SystemSettings::DataModel::CSettingBase *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (__int64)this + 128,
           a2.value);
}
