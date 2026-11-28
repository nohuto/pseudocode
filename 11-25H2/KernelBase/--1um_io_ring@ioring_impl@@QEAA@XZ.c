/*
 * XREFs of ??1um_io_ring@ioring_impl@@QEAA@XZ @ 0x180132BE0
 * Callers:
 *     ??1?$unique_ptr@Vum_io_ring@ioring_impl@@U?$default_delete@Vum_io_ring@ioring_impl@@@utl@@@utl@@QEAA@XZ @ 0x180132BB4 (--1-$unique_ptr@Vum_io_ring@ioring_impl@@U-$default_delete@Vum_io_ring@ioring_impl@@@utl@@@utl@@.c)
 * Callees:
 *     ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ @ 0x180132894 (-InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ.c)
 *     ?_Uninit@?$vector@IV?$allocator@I@utl@@@utl@@AEAAXXZ @ 0x180132AF4 (-_Uninit@-$vector@IV-$allocator@I@utl@@@utl@@AEAAXXZ.c)
 */

void __fastcall ioring_impl::um_io_ring::~um_io_ring(ioring_impl::um_io_ring *this)
{
  ioring_impl::um_io_ring::InternalCleanup(this);
  utl::vector<unsigned int,utl::allocator<unsigned int>>::_Uninit((__int64)this + 64);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this);
}
