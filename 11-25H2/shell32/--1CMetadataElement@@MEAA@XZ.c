/*
 * XREFs of ??1CMetadataElement@@MEAA@XZ @ 0x18012F3F4
 * Callers:
 *     ??_ECMetadataElement@@MEAAPEAXI@Z @ 0x18012F370 (--_ECMetadataElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CMetadataElement::~CMetadataElement(CMetadataElement *this)
{
  *(_QWORD *)this = &CMetadataElement::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 25);
  SafeRelease<IViewSettings>((__int64 *)this + 26);
  SafeRelease<IViewSettings>((__int64 *)this + 27);
  DirectUI::Element::~Element(this);
}
