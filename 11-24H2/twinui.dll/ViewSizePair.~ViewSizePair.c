/*
 * XREFs of ??1ViewSizePair@@QEAA@XZ
 * Callers:
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$0
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a____::_1_::dtor$0
 *     _CompactOverlayPositioner::ControlGained_::_1_::dtor$0
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$3
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$1
 *     _CompactOverlayPositioner::MoveViewToDisplayRegion_::_1_::dtor$5
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$4
 *     _TabletModeController::NotifyTabletModeChangeListeners_::_1_::dtor$0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ViewSizePair::~ViewSizePair(ViewSizePair *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
