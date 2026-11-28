/*
 * XREFs of ??0um_io_ring@ioring_impl@@QEAA@XZ @ 0x180132B80
 * Callers:
 *     CreateIoRing @ 0x180133400 (CreateIoRing.c)
 * Callees:
 *     ??0?$vector@IV?$allocator@I@utl@@@utl@@QEAA@XZ @ 0x18013261C (--0-$vector@IV-$allocator@I@utl@@@utl@@QEAA@XZ.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::um_io_ring(ioring_impl::um_io_ring *this)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // r8

  *(_QWORD *)this = 0LL;
  *((_BYTE *)this + 56) = 1;
  utl::vector<unsigned int,utl::allocator<unsigned int>>::vector<unsigned int,utl::allocator<unsigned int>>((_QWORD *)this + 8);
  result = v1;
  *(_QWORD *)(v1 + 88) = v3;
  *(_DWORD *)(v1 + 96) = v3;
  return result;
}
