/*
 * XREFs of ?_Tidy@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ @ 0x1800DA61C
 * Callers:
 *     ??1?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@XZ @ 0x1800D71C0 (--1-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QEAA@XZ.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x1800D9D10 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$1 @ 0x1803B8F50 (_CompactOverlayPositioner--WorkAreaChanged_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::MoveViewToDisplayRegion_::_1_::dtor$6 @ 0x1803B9113 (_CompactOverlayPositioner--MoveViewToDisplayRegion_--_1_--dtor$6.c)
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$0 @ 0x1803BAF0B (_CompactOverlayPositioner--MonitorRemoved_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<tagRECT>::_Tidy(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = std::_Deallocate<16,0>(v2, (a1[2] - v2) & 0xFFFFFFFFFFFFFFF0uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
