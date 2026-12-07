/*
 * XREFs of ?Release@ContactCardExperienceContractRedirector@@UEAAKXZ
 * Callers:
 *     ?Release@ContactCardExperienceContractRedirector@@W7EAAKXZ
 *     ?Release@ContactCardExperienceContractRedirector@@WCI@EAAKXZ
 * Callees:
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall ContactCardExperienceContractRedirector::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
