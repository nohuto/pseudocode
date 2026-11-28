/*
 * XREFs of ??1ViewSizePair@@QEAA@XZ @ 0x1800A7EA8
 * Callers:
 *     _TabletModeController::NotifyTabletModeChangeListeners_::_1_::dtor$0 @ 0x1803B7526 (_TabletModeController--NotifyTabletModeChangeListeners_--_1_--dtor$0.c)
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$0 @ 0x1803B822F (__lambda_398fb67699395cd942e813120536bcb8_--operator()_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$4 @ 0x1803B8F74 (_CompactOverlayPositioner--WorkAreaChanged_--_1_--dtor$4.c)
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$1 @ 0x1803B8FC3 (_CompactOverlayPositioner--GetCompactOverlayWindowPositions_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::ControlGained_::_1_::dtor$0 @ 0x1803BAEC3 (_CompactOverlayPositioner--ControlGained_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$3 @ 0x1803BAEF9 (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$3.c)
 *     _CompactOverlayPositioner::MoveViewToDisplayRegion_::_1_::dtor$5 @ 0x1803BB01C (_CompactOverlayPositioner--MoveViewToDisplayRegion_--_1_--dtor$5.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a____::_1_::dtor$0 @ 0x1803C036C (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec3_ea_1803C036C.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
