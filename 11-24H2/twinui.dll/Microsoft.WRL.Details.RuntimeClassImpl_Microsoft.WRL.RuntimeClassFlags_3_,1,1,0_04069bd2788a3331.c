/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@Details@WRL@Microsoft@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs>::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CContactVideoCallActivatedEventArgs::QueryInterface((CContactVideoCallActivatedEventArgs *)(a1 - 152), a2, a3);
}
