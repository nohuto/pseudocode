/*
 * XREFs of ?OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 */

void __fastcall CProperTreeHost::OnHosted(CProperTreeHost *this, struct DirectUI::Element *a2)
{
  DirectUI::HWNDHost::OnHosted(this, a2);
  CProperTreeHost::_EnsureRootsInitialized(this);
}
