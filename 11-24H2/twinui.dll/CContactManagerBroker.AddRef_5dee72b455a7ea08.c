/*
 * XREFs of ?AddRef@CContactManagerBroker@@UEAAKXZ
 * Callers:
 *     ?AddRef@CContactManagerBroker@@W7EAAKXZ
 *     ?AddRef@CContactManagerBroker@@WBA@EAAKXZ
 *     ?AddRef@CContactManagerBroker@@WBI@EAAKXZ
 *     ?AddRef@CContactManagerBroker@@WCA@EAAKXZ
 * Callees:
 *     ?AddRef@?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CContactManagerBroker::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
