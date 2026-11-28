/*
 * XREFs of ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x18010AD9C
 * Callers:
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$2 @ 0x1803B8F62 (_CompactOverlayPositioner--WorkAreaChanged_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$1 @ 0x1803B9101 (_CompactOverlayPositioner--MonitorAdded_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$1 @ 0x1803BAEE7 (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$2 @ 0x1803BAFE6 (_CompactOverlayPositioner--MonitorRemoved_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::MoveViewToDisplayRegion_::_1_::dtor$3 @ 0x1803BB00A (_CompactOverlayPositioner--MoveViewToDisplayRegion_--_1_--dtor$3.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z @ 0x1801798A8 (--$_Destroy_range@V-$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV-$alloc.c)
 */

void __fastcall std::vector<ViewSizePair>::~vector<ViewSizePair>(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<ViewSizePair>>(v2, *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(
      *(void **)a1,
      (struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
