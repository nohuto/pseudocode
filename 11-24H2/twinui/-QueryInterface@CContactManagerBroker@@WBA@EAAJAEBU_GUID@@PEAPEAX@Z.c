/*
 * XREFs of ?QueryInterface@CContactManagerBroker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A5A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactManagerBroker::QueryInterface(__int64 a1, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           a1 - 16,
           a2,
           a3);
}
