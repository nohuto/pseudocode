/*
 * XREFs of ?AddRef@ContactCardExperienceContractRedirector@@UEAAKXZ
 * Callers:
 *     ?AddRef@ContactCardExperienceContractRedirector@@W7EAAKXZ
 *     ?AddRef@ContactCardExperienceContractRedirector@@WCI@EAAKXZ
 * Callees:
 *     ?AddRef@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall ContactCardExperienceContractRedirector::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
