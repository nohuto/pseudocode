/*
 * XREFs of _SnapFlyoutHost::GetSuggestedWindowPositions_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$com_array@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall SnapFlyoutHost::GetSuggestedWindowPositions_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  winrt::com_array<winrt::WindowsUdk::Services::Iris::IrisCreative>::clear(a2 + 40);
}
