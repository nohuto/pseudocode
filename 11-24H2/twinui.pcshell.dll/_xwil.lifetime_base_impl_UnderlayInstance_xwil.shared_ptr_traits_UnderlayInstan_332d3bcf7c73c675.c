/*
 * XREFs of _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::TryAcquireShutdownLockAfterInitAsync$_InitCoro$2_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::TryAcquireShutdownLockAfterInitAsync__InitCoro_2_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 200) + 10LL) )
  {
    *(_QWORD *)(a2 + 144) = 48LL;
    *(_QWORD *)(a2 + 152) = *(_QWORD *)(a2 + 200) - 16LL;
    operator delete(*(void **)(a2 + 152), *(const struct std::nothrow_t **)(a2 + 144));
  }
}
