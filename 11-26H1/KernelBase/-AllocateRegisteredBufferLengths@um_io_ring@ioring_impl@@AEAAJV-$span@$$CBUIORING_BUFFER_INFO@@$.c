/*
 * XREFs of ?AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@AEAV?$vector@IV?$allocator@I@utl@@@4@@Z @ 0x18013C05C
 * Callers:
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@PEAPEAU_NT_IORING_SQE@@@Z @ 0x18013BF94 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$0-0@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180122AE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_PushBackOne@AEBI@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_NAEBI@Z @ 0x18013BED0 (--$_PushBackOne@AEBI@-$vector@IV-$allocator@I@utl@@@utl@@AEAA_NAEBI@Z.c)
 *     ?_SetCapacity@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_N_K@Z @ 0x18013C2A8 (-_SetCapacity@-$vector@IV-$allocator@I@utl@@@utl@@AEAA_N_K@Z.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::AllocateRegisteredBufferLengths(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        const char *a4)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  __int64 v11; // rdi
  __int64 v12; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (a3[1] - *a3) >> 2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xEB,
      (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
      a4);
  v6 = a2[1];
  v7 = (a3[2] - *a3) >> 2;
  if ( v6 > v7 )
  {
    v8 = a2[1];
    v9 = 7 * (v7 >> 2) + 8;
    if ( v9 >= v6 )
      v8 = v9;
    if ( v8 > 0x1FFFFFFFFFFFFFFFLL )
      v8 = 0x1FFFFFFFFFFFFFFFLL;
    if ( v6 > v8 || !(unsigned __int8)utl::vector<unsigned int,utl::allocator<unsigned int>>::_SetCapacity(a3) )
      return 2147942414LL;
  }
  v11 = *a2;
  v12 = v11 + 16 * v6;
  while ( v11 != v12 )
  {
    utl::vector<unsigned int,utl::allocator<unsigned int>>::_PushBackOne<unsigned int const &>(a3, (_DWORD *)(v11 + 8));
    v11 += 16LL;
  }
  return 0LL;
}
