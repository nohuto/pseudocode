/*
 * XREFs of _Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_1_::dtor$4 @ 0x180386462
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800C2464 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 192) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 192) &= ~1u;
    return std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)(a2 + 48));
  }
  return result;
}
