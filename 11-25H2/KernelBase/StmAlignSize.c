/*
 * XREFs of StmAlignSize @ 0x180098E50
 * Callers:
 *     PerfpAddInstanceToStream @ 0x180098A40 (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x180098F44 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpEnumerateInstances @ 0x180099268 (PerfpEnumerateInstances.c)
 * Callees:
 *     StmpStreamAllocateNewChunk @ 0x18009916C (StmpStreamAllocateNewChunk.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 __fastcall StmAlignSize(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax
  unsigned int v4; // ebp
  unsigned int v5; // r14d
  __int64 *p_Src; // r15
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // edi
  __int64 Src; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 28);
  result = v2 & 7;
  if ( (v2 & 7) != 0 )
  {
    v4 = 8 - result;
    v5 = 0;
    Src = 0LL;
    if ( v2 + 8 - (int)result < (unsigned int)(8 - result) )
    {
      return 3221225621LL;
    }
    else
    {
      p_Src = &Src;
      while ( v4 )
      {
        v7 = *(_QWORD *)(a1 + 16);
        if ( (!v7 || !*(_DWORD *)(v7 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
          return (unsigned int)-1073741801;
        v8 = *(_QWORD *)(a1 + 16);
        v9 = *(_DWORD *)(v8 + 16);
        if ( v4 < v9 )
          v9 = v4;
        memcpy_0((void *)(*(unsigned int *)(v8 + 20) + v8 + 24), p_Src, v9);
        p_Src = (__int64 *)((char *)p_Src + v9);
        v4 -= v9;
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v9;
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v9;
        *(_DWORD *)(a1 + 28) += v9;
      }
      return v5;
    }
  }
  return result;
}
