/*
 * XREFs of ??0ModalExperienceManagerCF@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceManagerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceManagerCF@@@Z
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ
 */

ModalExperienceManagerCF *__fastcall ModalExperienceManagerCF::ModalExperienceManagerCF(ModalExperienceManagerCF *this)
{
  ModalExperienceManagerCF *v1; // rcx
  ModalExperienceManagerCF *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  result = v1;
  *(_QWORD *)v1 = &ModalExperienceManagerCF::`vftable';
  return result;
}
