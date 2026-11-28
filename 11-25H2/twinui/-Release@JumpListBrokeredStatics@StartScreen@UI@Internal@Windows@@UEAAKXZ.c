/*
 * XREFs of ?Release@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAKXZ @ 0x1800D86F0
 * Callers:
 *     ?Release@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAKXZ @ 0x18024BCF0 (-Release@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
