/*
 * XREFs of ??0RudeWindowManagerClassFactory@@QEAA@XZ @ 0x1802D31F8
 * Callers:
 *     ??$MakeAndInitialize@VRudeWindowManagerClassFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRudeWindowManagerClassFactory@@@Z @ 0x1800C960C (--$MakeAndInitialize@VRudeWindowManagerClassFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRud.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084158 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

RudeWindowManagerClassFactory *__fastcall RudeWindowManagerClassFactory::RudeWindowManagerClassFactory(
        RudeWindowManagerClassFactory *this)
{
  RudeWindowManagerClassFactory *v1; // rcx
  RudeWindowManagerClassFactory *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v1;
  *(_QWORD *)v1 = &RudeWindowManagerClassFactory::`vftable';
  return result;
}
