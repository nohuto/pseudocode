/*
 * XREFs of ?Release@?$weak_ref@$00$00@impl@winrt@@UEAAIXZ
 * Callers:
 *     ?decrement_strong@?$weak_ref@$00$00@impl@winrt@@QEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@AEAAXXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 */

__int64 __fastcall winrt::impl::weak_ref<1,1>::Release(volatile signed __int32 *Block)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(Block + 7);
  if ( !v2 && Block )
  {
    winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
    operator delete((void *)Block);
  }
  return v2;
}
