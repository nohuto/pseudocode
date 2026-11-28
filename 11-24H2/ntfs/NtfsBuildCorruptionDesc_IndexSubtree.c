/*
 * XREFs of NtfsBuildCorruptionDesc_IndexSubtree @ 0x1400CAAE0
 * Callers:
 *     NtfsAttachCorruption_IndexSubtree @ 0x14028B43C (NtfsAttachCorruption_IndexSubtree.c)
 * Callees:
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1400B9A74 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexSubtree(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        unsigned __int16 a7,
        void *a8)
{
  __int64 v8; // rsi
  __int64 v11; // rdi
  int v12; // r13d
  unsigned int v13; // r15d
  __int64 result; // rax

  v8 = *a1;
  v11 = *a1 + 24;
  v12 = a7 + 2 * a5 + 24;
  v13 = v12 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer((__int64)a1, v13);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v8 )
    {
      v8 = *a1;
      v11 = *a1 + 24;
    }
    *(_DWORD *)(v8 + 4) = v13;
    *(_DWORD *)v11 = 11;
    *(_DWORD *)(v11 + 4) = v12;
    *(_QWORD *)(v11 + 8) = a3;
    *(_DWORD *)(v11 + 16) = a4;
    *(_BYTE *)(v11 + 20) = 0;
    *(_BYTE *)(v11 + 21) = a5;
    if ( a5 )
      memmove((void *)(v11 + 22), Src, 2LL * a5);
    *(_WORD *)(v11 + 2LL * *(unsigned __int8 *)(v11 + 21) + 22) = a7;
    if ( a7 )
      memmove((void *)(v11 + 2 * (*(unsigned __int8 *)(v11 + 21) + 12LL)), a8, a7);
    return 0LL;
  }
  return result;
}
