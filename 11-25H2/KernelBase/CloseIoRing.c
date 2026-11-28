/*
 * XREFs of CloseIoRing @ 0x1801333C0
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180103180 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ @ 0x180132894 (-InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ.c)
 *     ??1?$unique_ptr@Vum_io_ring@ioring_impl@@U?$default_delete@Vum_io_ring@ioring_impl@@@utl@@@utl@@QEAA@XZ @ 0x180132BB4 (--1-$unique_ptr@Vum_io_ring@ioring_impl@@U-$default_delete@Vum_io_ring@ioring_impl@@@utl@@@utl@@.c)
 */

__int64 __fastcall CloseIoRing(ioring_impl::um_io_ring *this)
{
  __int64 result; // rax
  unsigned int v3; // ebx
  ioring_impl::um_io_ring *v4; // [rsp+38h] [rbp+10h] BYREF

  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( (int)result >= 0 )
  {
    v4 = this;
    v3 = ioring_impl::um_io_ring::InternalCleanup(this);
    utl::unique_ptr<ioring_impl::um_io_ring,utl::default_delete<ioring_impl::um_io_ring>>::~unique_ptr<ioring_impl::um_io_ring,utl::default_delete<ioring_impl::um_io_ring>>(&v4);
    return v3;
  }
  return result;
}
