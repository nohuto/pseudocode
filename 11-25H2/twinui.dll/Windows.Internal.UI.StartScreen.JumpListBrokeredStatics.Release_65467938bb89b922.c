/*
 * XREFs of ?Release@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAKXZ
 * Callers:
 *     ?Release@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAKXZ
 * Callees:
 *     ?Release@?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
