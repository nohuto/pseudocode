/*
 * XREFs of ?_Uninit@?$vector@IV?$allocator@I@utl@@@utl@@AEAAXXZ @ 0x180132AF4
 * Callers:
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@PEAPEAU_NT_IORING_SQE@@@Z @ 0x180132638 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$0-0@.c)
 *     ?_SetCapacity@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_N_K@Z @ 0x180132A18 (-_SetCapacity@-$vector@IV-$allocator@I@utl@@@utl@@AEAA_N_K@Z.c)
 *     ??1um_io_ring@ioring_impl@@QEAA@XZ @ 0x180132BE0 (--1um_io_ring@ioring_impl@@QEAA@XZ.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall utl::vector<unsigned int,utl::allocator<unsigned int>>::_Uninit(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 != (void *)-1LL )
  {
    *(_QWORD *)(a1 + 8) = v2;
    Common::GlobalHeap::Free(v2);
  }
}
