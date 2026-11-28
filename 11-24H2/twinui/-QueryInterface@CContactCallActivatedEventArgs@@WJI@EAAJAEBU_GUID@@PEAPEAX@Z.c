/*
 * XREFs of ?QueryInterface@CContactCallActivatedEventArgs@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B7360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactCallActivatedEventArgs::QueryInterface(__int64 a1, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::QueryInterface(
           a1 - 152,
           a2,
           a3);
}
