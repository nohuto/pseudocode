/*
 * XREFs of ?Release@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UEAAKXZ @ 0x180105E00
 * Callers:
 *     ?Release@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@W7EAAKXZ @ 0x1801A5C40 (-Release@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Inte_ea_1801A5C40.c)
 *     ?Release@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@WBA@EAAKXZ @ 0x1801A5C50 (-Release@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Inte_ea_1801A5C50.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::Release(
        __int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Microsoft::WRL::FtmBase>::Release(this);
}
