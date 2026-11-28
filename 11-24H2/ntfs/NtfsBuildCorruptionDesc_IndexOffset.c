/*
 * XREFs of NtfsBuildCorruptionDesc_IndexOffset @ 0x1400CA85C
 * Callers:
 *     NtfsAttachCorruption_IndexOffset @ 0x14028B23C (NtfsAttachCorruption_IndexOffset.c)
 * Callees:
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1400B9A74 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexOffset(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 a7,
        int a8,
        int a9,
        int a10)
{
  __int64 v10; // rsi
  __int64 v14; // rdi
  int v15; // r12d
  unsigned int v16; // r14d
  __int64 result; // rax
  __int64 v18; // rcx

  v10 = *a1;
  v14 = *a1 + 24;
  v15 = 2 * a5 + 46;
  v16 = v15 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer((__int64)a1, v16);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v10 )
    {
      v10 = *a1;
      v14 = *a1 + 24;
    }
    *(_DWORD *)(v10 + 4) = v16;
    *(_DWORD *)v14 = 12;
    *(_DWORD *)(v14 + 4) = v15;
    *(_QWORD *)(v14 + 8) = a3;
    *(_DWORD *)(v14 + 16) = a4;
    *(_BYTE *)(v14 + 20) = 0;
    *(_BYTE *)(v14 + 21) = a5;
    if ( a5 )
      memmove((void *)(v14 + 22), Src, 2LL * a5);
    v18 = *(unsigned __int8 *)(v14 + 21);
    *(_QWORD *)(v14 + 2 * v18 + 30) = -1LL;
    *(_QWORD *)(v14 + 2 * v18 + 22) = a7;
    *(_DWORD *)(v14 + 2 * v18 + 38) = a9;
    *(_DWORD *)(v14 + 2LL * *(unsigned __int8 *)(v14 + 21) + 42) = a10;
    return 0LL;
  }
  return result;
}
