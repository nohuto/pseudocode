/*
 * XREFs of _Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_1_::dtor$4 @ 0x1803742CF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x180078584 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 */

void __fastcall Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 192) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 192) &= ~1u;
    std::vector<std::wstring_view>::~vector<std::wstring_view>(a2 + 48);
  }
}
