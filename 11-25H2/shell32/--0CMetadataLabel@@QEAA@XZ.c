/*
 * XREFs of ??0CMetadataLabel@@QEAA@XZ @ 0x1800EDD30
 * Callers:
 *     ??$CreateAndInit@VCMetadataElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1800EDC58 (--$CreateAndInit@VCMetadataElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

CMetadataLabel *__fastcall CMetadataLabel::CMetadataLabel(CMetadataLabel *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CMetadataLabel::`vftable';
  return this;
}
