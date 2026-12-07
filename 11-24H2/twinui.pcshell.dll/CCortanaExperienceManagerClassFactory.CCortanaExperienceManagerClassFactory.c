/*
 * XREFs of ??0CCortanaExperienceManagerClassFactory@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCCortanaExperienceManagerClassFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceManagerClassFactory@@@Z
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ
 */

CCortanaExperienceManagerClassFactory *__fastcall CCortanaExperienceManagerClassFactory::CCortanaExperienceManagerClassFactory(
        CCortanaExperienceManagerClassFactory *this)
{
  CCortanaExperienceManagerClassFactory *v1; // rcx
  CCortanaExperienceManagerClassFactory *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  result = v1;
  *(_QWORD *)v1 = &CCortanaExperienceManagerClassFactory::`vftable';
  return result;
}
