/*
 * XREFs of ?remove_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJUEventRegistrationToken@@@Z @ 0x18006DFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x18003E700 (-Remove@-$EventSource@U-$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::remove_SettingChanged(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 16,
           (struct IUnknown *)a2.value);
}
