/*
 * XREFs of _GetUnsupportedLogicalViewIdsFromSupportedViewsEnum_::_1_::dtor$0 @ 0x180608823
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@IV?$allocator@I@std@@@std@@QEAA@XZ @ 0x180229AE8 (--1-$vector@IV-$allocator@I@std@@@std@@QEAA@XZ.c)
 */

void __fastcall GetUnsupportedLogicalViewIdsFromSupportedViewsEnum_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    std::vector<unsigned int>::~vector<unsigned int>(*(_QWORD *)(a2 + 64));
  }
}
