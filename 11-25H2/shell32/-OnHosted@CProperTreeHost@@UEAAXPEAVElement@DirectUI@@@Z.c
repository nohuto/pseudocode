/*
 * XREFs of ?OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1801C5100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CProperTreeHost::OnHosted(CProperTreeHost *this, struct DirectUI::Element *a2)
{
  DirectUI::HWNDHost::OnHosted(this, a2);
  CProperTreeHost::_EnsureRootsInitialized((IUnknown **)this);
}
