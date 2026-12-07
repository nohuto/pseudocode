/*
 * XREFs of ?QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KAJPEAV?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@23@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::QueryInterface(
        __int64 this,
        _DWORD *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<13>::AsIID<Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           this,
           a2,
           a3);
}
