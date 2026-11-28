/*
 * XREFs of ?OnUnHosted@DetailsPaneHwndHost@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180386C60
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ @ 0x1803869DC (-DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ.c)
 */

void __fastcall DetailsPaneHwndHost::OnUnHosted(DetailsPaneHwndHost *this, struct DirectUI::Element *a2)
{
  DetailsPaneHwndHost::DetachDetailsPaneView(this);
  DirectUI::HWNDHost::OnUnHosted(this, a2);
}
