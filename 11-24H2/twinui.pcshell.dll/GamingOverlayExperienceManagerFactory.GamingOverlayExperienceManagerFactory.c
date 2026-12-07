/*
 * XREFs of ??0GamingOverlayExperienceManagerFactory@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VGamingOverlayExperienceManagerFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGamingOverlayExperienceManagerFactory@@@Z
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ
 */

GamingOverlayExperienceManagerFactory *__fastcall GamingOverlayExperienceManagerFactory::GamingOverlayExperienceManagerFactory(
        GamingOverlayExperienceManagerFactory *this)
{
  GamingOverlayExperienceManagerFactory *v1; // rcx
  GamingOverlayExperienceManagerFactory *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  result = v1;
  *(_QWORD *)v1 = &GamingOverlayExperienceManagerFactory::`vftable';
  return result;
}
