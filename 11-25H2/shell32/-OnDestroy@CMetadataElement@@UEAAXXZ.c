/*
 * XREFs of ?OnDestroy@CMetadataElement@@UEAAXXZ @ 0x18012F3B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CMetadataElement::OnDestroy(CMetadataElement *this)
{
  SafeRelease<IViewSettings>((__int64 *)this + 26);
  SafeRelease<IViewSettings>((__int64 *)this + 27);
  *((_BYTE *)this + 269) = 1;
  DirectUI::Element::OnDestroy(this);
}
