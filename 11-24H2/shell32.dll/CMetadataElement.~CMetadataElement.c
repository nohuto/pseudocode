/*
 * XREFs of ??1CMetadataElement@@MEAA@XZ
 * Callers:
 *     ??_ECMetadataElement@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CMetadataElement::~CMetadataElement(CMetadataElement *this)
{
  *(_QWORD *)this = &CMetadataElement::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 25);
  SafeRelease<IViewSettings>((IUnknown *)this + 26);
  SafeRelease<IViewSettings>((IUnknown *)this + 27);
  DirectUI::Element::~Element(this);
}
