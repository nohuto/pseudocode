/*
 * XREFs of ??1?$ComPtr@VCShellExperienceManagerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18010EA78
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CShellExperienceManagerFactory_IUnknown__::_1_::dtor$2 @ 0x1803B79F9 (_Microsoft--WRL--Details--MakeAndInitialize_CShellExperienceManagerFactory_IUnknown_ea_1803B79F9.c)
 * Callees:
 *     ?Release@CShellExperienceManagerFactory@@UEAAKXZ @ 0x180076F20 (-Release@CShellExperienceManagerFactory@@UEAAKXZ.c)
 */

CShellExperienceManagerFactory *__fastcall Microsoft::WRL::ComPtr<CShellExperienceManagerFactory>::~ComPtr<CShellExperienceManagerFactory>(
        CShellExperienceManagerFactory **a1)
{
  CShellExperienceManagerFactory *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CShellExperienceManagerFactory *)CShellExperienceManagerFactory::Release(result);
  }
  return result;
}
