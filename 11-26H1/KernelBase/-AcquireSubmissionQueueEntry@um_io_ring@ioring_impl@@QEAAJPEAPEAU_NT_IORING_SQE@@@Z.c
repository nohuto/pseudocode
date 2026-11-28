/*
 * XREFs of ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180075644
 * Callers:
 *     BuildIoRingCancelRequest @ 0x180075310 (BuildIoRingCancelRequest.c)
 *     BuildIoRingReadFile @ 0x180075450 (BuildIoRingReadFile.c)
 *     BuildIoRingFlushFile @ 0x18012CA00 (BuildIoRingFlushFile.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@PEAPEAU_NT_IORING_SQE@@@Z @ 0x18013BF94 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$0-0@.c)
 *     BuildIoRingReadFileScatter @ 0x18013C510 (BuildIoRingReadFileScatter.c)
 *     BuildIoRingRegisterFileHandles @ 0x18013C6E0 (BuildIoRingRegisterFileHandles.c)
 *     BuildIoRingWriteFile @ 0x18013C7B0 (BuildIoRingWriteFile.c)
 *     BuildIoRingWriteFileGather @ 0x18013C910 (BuildIoRingWriteFileGather.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(
        ioring_impl::um_io_ring *this,
        struct _NT_IORING_SQE **a2)
{
  _DWORD *v2; // rax
  unsigned int v4; // ecx
  unsigned int v5; // r10d
  struct _NT_IORING_SQE *v6; // rcx

  v2 = (_DWORD *)*((_QWORD *)this + 5);
  *a2 = 0LL;
  v4 = *((_DWORD *)this + 24);
  v5 = v4 + 1;
  if ( v4 + 1 - *v2 > *((_DWORD *)this + 5) )
    return 2152071170LL;
  v6 = (struct _NT_IORING_SQE *)(*((_QWORD *)this + 5) + 16LL + ((unsigned __int64)(*((_DWORD *)this + 6) & v4) << 6));
  *((_DWORD *)this + 24) = v5;
  *a2 = v6;
  memset_0(v6, 0, 0x40uLL);
  return 0LL;
}
