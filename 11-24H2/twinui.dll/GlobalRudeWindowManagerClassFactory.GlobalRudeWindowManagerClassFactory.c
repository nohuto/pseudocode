/*
 * XREFs of ??0GlobalRudeWindowManagerClassFactory@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VGlobalRudeWindowManagerClassFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGlobalRudeWindowManagerClassFactory@@@Z
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ
 */

GlobalRudeWindowManagerClassFactory *__fastcall GlobalRudeWindowManagerClassFactory::GlobalRudeWindowManagerClassFactory(
        GlobalRudeWindowManagerClassFactory *this)
{
  GlobalRudeWindowManagerClassFactory *v1; // rcx
  GlobalRudeWindowManagerClassFactory *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  result = v1;
  *(_QWORD *)v1 = &GlobalRudeWindowManagerClassFactory::`vftable';
  return result;
}
