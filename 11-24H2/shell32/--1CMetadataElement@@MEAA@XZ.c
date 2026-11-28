/*
 * XREFs of ??1CMetadataElement@@MEAA@XZ @ 0x1801360C4
 * Callers:
 *     ??_ECMetadataElement@@MEAAPEAXI@Z @ 0x180136040 (--_ECMetadataElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CMetadataElement::~CMetadataElement(CMetadataElement *this)
{
  *(_QWORD *)this = &CMetadataElement::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 25);
  SafeRelease<IViewSettings>((__int64 *)this + 26);
  SafeRelease<IViewSettings>((__int64 *)this + 27);
  DirectUI::Element::~Element(this);
}
