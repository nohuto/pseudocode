/*
 * XREFs of ??0HolographicPositionerFactory@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VHolographicPositionerFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVHolographicPositionerFactory@@@Z
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ
 */

HolographicPositionerFactory *__fastcall HolographicPositionerFactory::HolographicPositionerFactory(
        HolographicPositionerFactory *this)
{
  HolographicPositionerFactory *v1; // rcx
  HolographicPositionerFactory *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  result = v1;
  *(_QWORD *)v1 = &HolographicPositionerFactory::`vftable';
  return result;
}
