/*
 * XREFs of ?remove_Closing@CFileOpenPickerUIBase@@UEAAJUEventRegistrationToken@@@Z @ 0x1802A0D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUIBase::remove_Closing(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
           this + 18,
           (struct IUnknown *)a2.value);
}
