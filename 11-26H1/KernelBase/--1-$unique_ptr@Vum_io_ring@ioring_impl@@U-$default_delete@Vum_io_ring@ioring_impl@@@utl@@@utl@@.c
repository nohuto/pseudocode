/*
 * XREFs of ??1?$unique_ptr@Vum_io_ring@ioring_impl@@U?$default_delete@Vum_io_ring@ioring_impl@@@utl@@@utl@@QEAA@XZ @ 0x18013C454
 * Callers:
 *     CloseIoRing @ 0x18013CA60 (CloseIoRing.c)
 *     CreateIoRing @ 0x18013CAA0 (CreateIoRing.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??1um_io_ring@ioring_impl@@QEAA@XZ @ 0x18013C480 (--1um_io_ring@ioring_impl@@QEAA@XZ.c)
 */

void __fastcall utl::unique_ptr<ioring_impl::um_io_ring,utl::default_delete<ioring_impl::um_io_ring>>::~unique_ptr<ioring_impl::um_io_ring,utl::default_delete<ioring_impl::um_io_ring>>(
        ioring_impl::um_io_ring **a1)
{
  ioring_impl::um_io_ring *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    ioring_impl::um_io_ring::~um_io_ring(*a1);
    Common::GlobalHeap::Free(v1);
  }
}
