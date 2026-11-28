/*
 * XREFs of ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x18010311C
 * Callers:
 *     BuildIoRingReadFile @ 0x180102F10 (BuildIoRingReadFile.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@PEAPEAU_NT_IORING_SQE@@@Z @ 0x180132638 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$0-0@.c)
 *     BuildIoRingCancelRequest @ 0x180132C70 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x180132D40 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFileScatter @ 0x180132E70 (BuildIoRingReadFileScatter.c)
 *     BuildIoRingRegisterFileHandles @ 0x180133040 (BuildIoRingRegisterFileHandles.c)
 *     BuildIoRingWriteFile @ 0x180133110 (BuildIoRingWriteFile.c)
 *     BuildIoRingWriteFileGather @ 0x180133270 (BuildIoRingWriteFileGather.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(
        ioring_impl::um_io_ring *this,
        struct _NT_IORING_SQE **a2)
{
  _DWORD *v2; // rax
  unsigned int v4; // r10d
  struct _NT_IORING_SQE *v5; // rcx

  v2 = (_DWORD *)*((_QWORD *)this + 5);
  *a2 = 0LL;
  v4 = *((_DWORD *)this + 24);
  if ( v4 + 1 - *v2 > *((_DWORD *)this + 5) )
    return 2152071170LL;
  v5 = (struct _NT_IORING_SQE *)(*((_QWORD *)this + 5) + 16LL + ((unsigned __int64)(v4 & *((_DWORD *)this + 6)) << 6));
  *((_DWORD *)this + 24) = v4 + 1;
  *a2 = v5;
  memset_0(v5, 0, 0x40uLL);
  return 0LL;
}
