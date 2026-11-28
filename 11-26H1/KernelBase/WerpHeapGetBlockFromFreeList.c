/*
 * XREFs of WerpHeapGetBlockFromFreeList @ 0x1800A8304
 * Callers:
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x1800A7D60 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall WerpHeapGetBlockFromFreeList(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  _QWORD *v6; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  if ( !v2 )
    return 0LL;
  v4 = 0LL;
  while ( v2 )
  {
    v5 = *(_QWORD *)(v2 + 24);
    if ( v5 == a2 )
    {
      v4 = v2;
      goto LABEL_9;
    }
    if ( v5 > a2 && (!v4 || v5 < *(_QWORD *)(v4 + 24)) )
      v4 = v2;
    v2 = *(_QWORD *)(v2 + 8);
  }
  v2 = v4;
  if ( !v4 )
    return v2;
LABEL_9:
  if ( *(_QWORD *)v2 )
  {
    v4 = v2;
    *(_QWORD *)(*(_QWORD *)v2 + 8LL) = *(_QWORD *)(v2 + 8);
  }
  v6 = *(_QWORD **)(v4 + 8);
  if ( v6 )
    *v6 = *(_QWORD *)v2;
  if ( *(_QWORD *)(a1 + 64) == v2 )
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(v4 + 8);
  memset_0(*(void **)(v2 + 16), 0, *(_QWORD *)(v2 + 24));
  return v2;
}
