/*
 * XREFs of ?OnDestroy@CSaveControlsModuleInner@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CSaveControlsModuleInner::OnDestroy(CSaveControlsModuleInner *this)
{
  SafeRelease<IViewSettings>((IUnknown *)this + 25);
  DirectUI::Element::OnDestroy((__int64)this);
}
