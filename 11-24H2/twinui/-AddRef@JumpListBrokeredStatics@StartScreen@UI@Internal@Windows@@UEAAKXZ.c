/*
 * XREFs of ?AddRef@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAKXZ @ 0x18010C630
 * Callers:
 *     ?AddRef@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAKXZ @ 0x18024A870 (-AddRef@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
