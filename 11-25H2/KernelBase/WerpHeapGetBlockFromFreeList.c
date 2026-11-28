/*
 * XREFs of WerpHeapGetBlockFromFreeList @ 0x18008BC84
 * Callers:
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18008B70C (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall WerpHeapGetBlockFromFreeList(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  unsigned __int64 v5; // rcx
  _QWORD **v6; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  result = 0LL;
  if ( v2 )
  {
    while ( v2 )
    {
      v5 = *(_QWORD *)(v2 + 24);
      if ( v5 == a2 )
      {
        result = v2;
        goto LABEL_8;
      }
      if ( v5 > a2 && (!result || v5 < *(_QWORD *)(result + 24)) )
        result = v2;
      v2 = *(_QWORD *)(v2 + 8);
    }
    v2 = result;
    if ( !result )
      return v2;
LABEL_8:
    if ( *(_QWORD *)v2 )
    {
      v6 = (_QWORD **)(v2 + 8);
      *(_QWORD *)(*(_QWORD *)v2 + 8LL) = *(_QWORD *)(v2 + 8);
    }
    else
    {
      v6 = (_QWORD **)(result + 8);
    }
    if ( *v6 )
      **v6 = *(_QWORD *)v2;
    if ( *(_QWORD *)(a1 + 64) == v2 )
      *(_QWORD *)(a1 + 64) = *v6;
    memset_0(*(void **)(v2 + 16), 0, *(_QWORD *)(v2 + 24));
    return v2;
  }
  return result;
}
