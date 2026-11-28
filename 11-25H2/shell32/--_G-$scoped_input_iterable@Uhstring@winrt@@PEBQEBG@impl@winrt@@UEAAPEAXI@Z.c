/*
 * XREFs of ??_G?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@UEAAPEAXI@Z @ 0x180151280
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ @ 0x1801512C4 (--1-$module_lock_updater@$00@impl@winrt@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 *__fastcall winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>::`scalar deleting destructor'(
        volatile signed __int32 *a1,
        char a2)
{
  volatile signed __int32 *v4; // rcx

  v4 = a1 + 2;
  _InterlockedDecrement(v4);
  winrt::impl::module_lock_updater<1>::~module_lock_updater<1>(v4);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
