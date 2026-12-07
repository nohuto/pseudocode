/*
 * XREFs of _SnapInteraction::InteractionTracker::OnApplicationViewChanged_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UIApplicationView@@@winrt@@QEAA@XZ
 */

__int64 __fastcall SnapInteraction::InteractionTracker::OnApplicationViewChanged_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<IApplicationView>::~com_ptr<IApplicationView>((CWin32ApplicationView **)(a2 + 136));
}
