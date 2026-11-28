/*
 * XREFs of ?_SetCapacity@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_N_K@Z @ 0x18013C2A8
 * Callers:
 *     ??$_PushBackOne@AEBI@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_NAEBI@Z @ 0x18013BED0 (--$_PushBackOne@AEBI@-$vector@IV-$allocator@I@utl@@@utl@@AEAA_NAEBI@Z.c)
 *     ?AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@AEAV?$vector@IV?$allocator@I@utl@@@4@@Z @ 0x18013C05C (-AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Uninit@?$vector@IV?$allocator@I@utl@@@utl@@AEAAXXZ @ 0x18013C390 (-_Uninit@-$vector@IV-$allocator@I@utl@@@utl@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

char __fastcall utl::vector<unsigned int,utl::allocator<unsigned int>>::_SetCapacity(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  char *v4; // rdi
  char *v5; // rbp
  char *v6; // rbx
  __m128i v7; // xmm0
  char v8; // bl
  __m128i si128; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h]
  void *v12; // [rsp+78h] [rbp+10h] BYREF

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL
    || (v3 = 4 * a2,
        v12 = 0LL,
        Common::GlobalHeap::Alloc(4 * a2, &v12),
        v4 = (char *)v12,
        (si128.m128i_i64[0] = (__int64)v12) == 0) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v11 = -1LL;
    goto LABEL_6;
  }
  si128.m128i_i64[1] = (__int64)v12;
  v5 = (char *)v12 + v3;
  v11 = (__int64)v12 + v3;
  if ( v12 == (void *)-1LL )
  {
LABEL_6:
    v8 = 0;
    goto LABEL_7;
  }
  memcpy_0(v12, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFFCuLL);
  v6 = &v4[(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFFCuLL];
  utl::vector<unsigned int,utl::allocator<unsigned int>>::_Uninit(a1);
  v7 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  *(_QWORD *)(a1 + 8) = v6;
  v8 = 1;
  si128 = v7;
  *(_QWORD *)a1 = v4;
  *(_QWORD *)(a1 + 16) = v5;
  v11 = -1LL;
LABEL_7:
  utl::vector<unsigned int,utl::allocator<unsigned int>>::_Uninit(&si128);
  return v8;
}
