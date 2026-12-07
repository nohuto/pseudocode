/*
 * XREFs of ?AddRef@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAKXZ
 * Callers:
 *     ?AddRef@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAKXZ
 * Callees:
 *     ?AddRef@?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
