/*
 * XREFs of StmAlignSize @ 0x1800939F0
 * Callers:
 *     PerfpEnumerateInstances @ 0x180092004 (PerfpEnumerateInstances.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x180092E00 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpAddInstanceToStream @ 0x180093620 (PerfpAddInstanceToStream.c)
 * Callees:
 *     StmpStreamAllocateNewChunk @ 0x180093BA0 (StmpStreamAllocateNewChunk.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall StmAlignSize(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax
  unsigned int v4; // esi
  __int64 *p_Src; // rbp
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  unsigned int v9; // ecx
  __int64 Src; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 28);
  result = v2 & 7;
  if ( (v2 & 7) != 0 )
  {
    v4 = 8 - result;
    Src = 0LL;
    if ( v2 + 8 - (int)result < (unsigned int)(8 - result) )
    {
      return 3221225621LL;
    }
    else
    {
      p_Src = &Src;
      while ( 1 )
      {
        if ( !v4 )
          return 0LL;
        v6 = *(_QWORD *)(a1 + 16);
        if ( (!v6 || !*(_DWORD *)(v6 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
          break;
        v7 = *(_QWORD *)(a1 + 16);
        v8 = v4;
        v9 = *(_DWORD *)(v7 + 16);
        if ( v4 >= v9 )
          v8 = v9;
        memcpy_0((void *)(*(unsigned int *)(v7 + 20) + v7 + 24), p_Src, (unsigned int)v8);
        p_Src = (__int64 *)((char *)p_Src + v8);
        v4 -= v8;
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v8;
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v8;
        *(_DWORD *)(a1 + 28) += v8;
      }
      return 3221225495LL;
    }
  }
  return result;
}
