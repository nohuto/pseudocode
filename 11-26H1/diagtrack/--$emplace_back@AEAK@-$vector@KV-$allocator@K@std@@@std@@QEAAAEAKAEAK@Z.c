/*
 * XREFs of ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z @ 0x1802DE048
 * Callers:
 *     _Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_5_::_lambda_1_::operator()_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64___ @ 0x1802DD78C (_Microsoft--Diagnostics--SnapshotManager--OnActionTimerExpired_--_5_--_lambda_1_--operator()_std.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802DF2C8 (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 * Callees:
 *     ??$_Emplace_reallocate@K@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAK$$QEAK@Z @ 0x1800FD5AC (--$_Emplace_reallocate@K@-$vector@KV-$allocator@K@std@@@std@@AEAAPEAKQEAK$$QEAK@Z.c)
 */

char *__fastcall std::vector<unsigned long>::emplace_back<unsigned long &>(__int64 a1, int *a2)
{
  int *v3; // rdx
  __int64 v4; // rdx

  v3 = *(int **)(a1 + 8);
  if ( v3 == *(int **)(a1 + 16) )
    return std::vector<unsigned long>::_Emplace_reallocate<unsigned long>((void **)a1, (__int64)v3, a2);
  *v3 = *a2;
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v4 + 4;
  return (char *)v4;
}
