/*
 * XREFs of ?Release@DefaultLocationUtilsImpl@@UEAAKXZ @ 0x180328700
 * Callers:
 *     ?Release@ApplicationDefaultCategoriesImpl@@W7EAAKXZ @ 0x180328710 (-Release@ApplicationDefaultCategoriesImpl@@W7EAAKXZ.c)
 *     ?Release@ApplicationDefaultCategoriesImpl@@WBA@EAAKXZ @ 0x180328720 (-Release@ApplicationDefaultCategoriesImpl@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DefaultLocationUtilsImpl::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
