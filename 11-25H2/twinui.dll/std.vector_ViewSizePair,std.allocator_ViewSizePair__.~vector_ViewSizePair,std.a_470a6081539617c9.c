/*
 * XREFs of ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$1
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$1
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$2
 *     _CompactOverlayPositioner::MoveViewToDisplayRegion_::_1_::dtor$3
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$2
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z
 */

void __fastcall std::vector<ViewSizePair>::~vector<ViewSizePair>(__int64 a1)
{
  __int64 *v2; // rcx

  v2 = *(__int64 **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<ViewSizePair>>(v2, *(__int64 **)(a1 + 8));
    std::_Deallocate<16,0>(
      *(void **)a1,
      (struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
