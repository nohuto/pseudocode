/*
 * XREFs of ?WaitUntilStateChangedTo@_TaskCollectionBaseImpl@details@Concurrency@@IEAAXW4_TaskCollectionState@123@@Z @ 0x18011C268
 * Callers:
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18011C160 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

int __fastcall Concurrency::details::_TaskCollectionBaseImpl::WaitUntilStateChangedTo(__int64 a1)
{
  int result; // eax
  _Mtx_t v3; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  result = std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v3, a1 + 72);
  while ( *(int *)(a1 + 176) < 2 )
    result = _Cnd_wait((_Cnd_t)a1, v3);
  if ( v4 )
    return _Mtx_unlock(v3);
  return result;
}
