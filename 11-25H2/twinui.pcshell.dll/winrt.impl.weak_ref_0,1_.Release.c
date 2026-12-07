/*
 * XREFs of ?Release@?$weak_ref@$0A@$00@impl@winrt@@UEAAIXZ
 * Callers:
 *     ?decrement_strong@?$weak_ref@$0A@$00@impl@winrt@@QEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@U?$weak_ref@$0A@$00@impl@winrt@@@winrt@@AEAAXXZ
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

__int64 __fastcall winrt::impl::weak_ref<0,1>::Release(volatile signed __int32 *Block)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(Block + 7);
  if ( !v2 && Block )
  {
    winrt::impl::module_lock_updater<1>::~module_lock_updater<1>((__int64)(Block + 4));
    operator delete((void *)Block);
  }
  return v2;
}
