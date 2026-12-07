/*
 * XREFs of ??0RudeWindowManagerClassFactory@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VRudeWindowManagerClassFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRudeWindowManagerClassFactory@@@Z
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ
 */

RudeWindowManagerClassFactory *__fastcall RudeWindowManagerClassFactory::RudeWindowManagerClassFactory(
        RudeWindowManagerClassFactory *this)
{
  RudeWindowManagerClassFactory *v1; // rcx
  RudeWindowManagerClassFactory *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  result = v1;
  *(_QWORD *)v1 = &RudeWindowManagerClassFactory::`vftable';
  return result;
}
