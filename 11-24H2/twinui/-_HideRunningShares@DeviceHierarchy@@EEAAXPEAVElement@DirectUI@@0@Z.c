/*
 * XREFs of ?_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z @ 0x1803B2C70
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x180305910 (-_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z.c)
 */

void __fastcall DeviceHierarchy::_HideRunningShares(
        DeviceHierarchy *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  FlowUIBase::_HideRunningShares(this, a2, a3);
  DeviceHierarchy::_SetTitleAndLinks(this, 9520, 1);
}
