/*
 * XREFs of ??4?$atomic@H@std@@QEAAHH@Z
 * Callers:
 *     ??4atomic_ref_count@impl@winrt@@QEAAII@Z
 * Callees:
 *     ?store@?$_Atomic_storage@H$03@std@@QEAAXH@Z
 */

__int64 std::atomic<int>::operator=()
{
  std::_Atomic_storage<int,4>::store();
  return 1LL;
}
