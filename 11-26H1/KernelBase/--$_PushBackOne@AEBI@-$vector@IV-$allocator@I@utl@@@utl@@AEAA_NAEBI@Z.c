/*
 * XREFs of ??$_PushBackOne@AEBI@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_NAEBI@Z @ 0x18013BED0
 * Callers:
 *     ?AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@AEAV?$vector@IV?$allocator@I@utl@@@4@@Z @ 0x18013C05C (-AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$.c)
 * Callees:
 *     ?_SetCapacity@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_N_K@Z @ 0x18013C2A8 (-_SetCapacity@-$vector@IV-$allocator@I@utl@@@utl@@AEAA_N_K@Z.c)
 */

char __fastcall utl::vector<unsigned int,utl::allocator<unsigned int>>::_PushBackOne<unsigned int const &>(
        __int64 *a1,
        _DWORD *a2)
{
  _DWORD *v4; // rdx
  _DWORD *v5; // rcx
  __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx

  v4 = (_DWORD *)a1[1];
  v5 = (_DWORD *)a1[2];
  if ( v4 != v5 )
  {
    *v4 = *a2;
LABEL_10:
    a1[1] += 4LL;
    return 1;
  }
  v6 = *a1;
  v7 = ((__int64)v5 - *a1) >> 2;
  v8 = 7 * (v7 >> 2) + 8;
  if ( v8 > 0x1FFFFFFFFFFFFFFFLL )
    v8 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v7 < v8 && (unsigned __int8)utl::vector<unsigned int,utl::allocator<unsigned int>>::_SetCapacity(a1) )
  {
    if ( (unsigned __int64)a2 - v6 < a1[1] - *a1 )
      a2 = (_DWORD *)((char *)a2 + *a1 - v6);
    *(_DWORD *)a1[1] = *a2;
    goto LABEL_10;
  }
  return 0;
}
