/*
 * XREFs of ??0AccessibilityExperienceManagerCF@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VAccessibilityExperienceManagerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAccessibilityExperienceManagerCF@@@Z
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ
 */

AccessibilityExperienceManagerCF *__fastcall AccessibilityExperienceManagerCF::AccessibilityExperienceManagerCF(
        AccessibilityExperienceManagerCF *this)
{
  AccessibilityExperienceManagerCF *v1; // rcx
  AccessibilityExperienceManagerCF *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  result = v1;
  *(_QWORD *)v1 = &AccessibilityExperienceManagerCF::`vftable';
  return result;
}
