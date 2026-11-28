/*
 * XREFs of ??0ModalExperienceManagerCF@@QEAA@XZ @ 0x180082904
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceManagerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceManagerCF@@@Z @ 0x1800CA48C (--$MakeAndInitialize@VModalExperienceManagerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVModalExp.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084158 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

ModalExperienceManagerCF *__fastcall ModalExperienceManagerCF::ModalExperienceManagerCF(ModalExperienceManagerCF *this)
{
  ModalExperienceManagerCF *v1; // rcx
  ModalExperienceManagerCF *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(this);
  result = v1;
  *(_QWORD *)v1 = &ModalExperienceManagerCF::`vftable';
  return result;
}
