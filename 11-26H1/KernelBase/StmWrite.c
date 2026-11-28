/*
 * XREFs of StmWrite @ 0x180093AE0
 * Callers:
 *     PerfpEnumerateInstances @ 0x180092004 (PerfpEnumerateInstances.c)
 * Callees:
 *     StmpStreamAllocateNewChunk @ 0x180093BA0 (StmpStreamAllocateNewChunk.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall StmWrite(__int64 a1, char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdi
  unsigned int v9; // ecx

  v3 = a3;
  if ( a3 + *(_DWORD *)(a1 + 28) < a3 )
    return 3221225621LL;
  while ( 1 )
  {
    if ( !v3 )
      return 0LL;
    v6 = *(_QWORD *)(a1 + 16);
    if ( (!v6 || !*(_DWORD *)(v6 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
      break;
    v7 = *(_QWORD *)(a1 + 16);
    v8 = v3;
    v9 = *(_DWORD *)(v7 + 16);
    if ( v3 >= v9 )
      v8 = v9;
    memcpy_0((void *)(*(unsigned int *)(v7 + 20) + v7 + 24), a2, (unsigned int)v8);
    a2 += v8;
    v3 -= v8;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v8;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v8;
    *(_DWORD *)(a1 + 28) += v8;
  }
  return 3221225495LL;
}
