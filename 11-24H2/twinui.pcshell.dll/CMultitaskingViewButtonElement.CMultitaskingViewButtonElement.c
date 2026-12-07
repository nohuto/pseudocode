/*
 * XREFs of ??0CMultitaskingViewButtonElement@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VLightDismissElement@@V1@AEAPEAUILightDismissElementHost@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVLightDismissElement@@AEAPEAUILightDismissElementHost@@AEAI@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewButtonElement@@UIGlyphButton@@@WRL@Microsoft@@QEAA@XZ
 *     ??0CShrinkButtonElement@@QEAA@XZ
 * Callees:
 *     ??0CMultitaskingViewElementBase@@QEAA@XZ
 */

CMultitaskingViewButtonElement *__fastcall CMultitaskingViewButtonElement::CMultitaskingViewButtonElement(
        CMultitaskingViewButtonElement *this)
{
  CMultitaskingViewButtonElement *v1; // rcx
  CMultitaskingViewButtonElement *result; // rax

  CMultitaskingViewElementBase::CMultitaskingViewElementBase(this);
  result = v1;
  *(_QWORD *)v1 = &CMultitaskingViewButtonElement::`vftable';
  return result;
}
