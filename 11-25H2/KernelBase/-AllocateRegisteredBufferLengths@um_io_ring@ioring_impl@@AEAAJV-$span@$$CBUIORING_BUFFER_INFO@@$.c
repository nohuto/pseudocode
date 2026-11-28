/*
 * XREFs of ?AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@AEAV?$vector@IV?$allocator@I@utl@@@4@@Z @ 0x180132710
 * Callers:
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@PEAPEAU_NT_IORING_SQE@@@Z @ 0x180132638 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$0-0@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F060 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_PushBackOne2@AEBI@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_NAEBI@Z @ 0x180132570 (--$_PushBackOne2@AEBI@-$vector@IV-$allocator@I@utl@@@utl@@AEAA_NAEBI@Z.c)
 *     ?_SetCapacity@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_N_K@Z @ 0x180132A18 (-_SetCapacity@-$vector@IV-$allocator@I@utl@@@utl@@AEAA_N_K@Z.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::AllocateRegisteredBufferLengths(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        const char *a4)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  __int64 v11; // rsi
  char *i; // rdi
  _DWORD *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( ((a3[1] - *a3) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 235LL, (__int64)"mincore\\ioringlib\\src\\um_ioring.cpp", a4);
  v6 = a2[1];
  v7 = (__int64)(a3[2] - *a3) >> 2;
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
  v11 = *a2 + 16 * v6;
  for ( i = (char *)(*a2 + 8LL); i - 8 != (char *)v11; i += 16 )
  {
    v13 = (_DWORD *)a3[1];
    if ( v13 == (_DWORD *)a3[2] )
    {
      utl::vector<unsigned int,utl::allocator<unsigned int>>::_PushBackOne2<unsigned int const &>(a3, i);
    }
    else
    {
      *v13 = *(_DWORD *)i;
      a3[1] += 4LL;
    }
  }
  return 0LL;
}
