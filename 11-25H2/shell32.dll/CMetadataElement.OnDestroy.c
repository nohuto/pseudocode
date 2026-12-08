/*
 * XREFs of ?OnDestroy@CMetadataElement@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CMetadataElement::OnDestroy(CMetadataElement *this)
{
  SafeRelease<IViewSettings>((IUnknown *)this + 26);
  SafeRelease<IViewSettings>((IUnknown *)this + 27);
  *((_BYTE *)this + 269) = 1;
  DirectUI::Element::OnDestroy((__int64)this);
}
