/*
 * XREFs of ?EnsureCapacity@?$Array@VTransientContext@PackageDependency@ARI@@V?$ContainerOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@GV?$ContainerOperations@GVTransientContext@PackageDependency@ARI@@@5@V?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@5@@Common@@QEAAJ_K@Z @ 0x1800E5E4C
 * Callers:
 *     ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEAVTransientContext@23@@Z @ 0x1800E5DE0 (-Add@TransientContextList@PackageDependency@ARI@@QEAAJPEAVTransientContext@23@@Z.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

__int64 __fastcall Common::Array<ARI::PackageDependency::TransientContext,Common::ContainerOperations<ARI::PackageDependency::TransientContext,ARI::PackageDependency::TransientContext>,unsigned short,Common::ContainerOperations<unsigned short,ARI::PackageDependency::TransientContext>,Common::ArrayOperations<ARI::PackageDependency::TransientContext,ARI::PackageDependency::TransientContext>>::EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v4; // rbx
  PVOID Heap; // rax
  PVOID v6; // rsi

  v2 = *(_QWORD *)(a1 + 8);
  if ( a2 <= v2 )
    return 0LL;
  if ( v2 == 0x3FFFFFFF )
    return 2147483659LL;
  if ( v2 )
    v4 = ((3 * v2) >> 1) + 1;
  else
    v4 = 16LL;
  if ( a2 > v4 )
    v4 = a2;
  if ( v4 > 0x3FFFFFFF )
    v4 = 0x3FFFFFFFLL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8 * v4);
  v6 = Heap;
  if ( Heap )
  {
    if ( *(_QWORD *)a1 )
    {
      memmove_0(Heap, *(const void **)a1, 8LL * *(_QWORD *)(a1 + 16));
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*(PVOID *)a1);
    }
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = v4;
    return 0LL;
  }
  return 2147942414LL;
}
