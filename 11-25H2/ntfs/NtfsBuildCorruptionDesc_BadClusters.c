/*
 * XREFs of NtfsBuildCorruptionDesc_BadClusters @ 0x1400CA3CC
 * Callers:
 *     NtfsAttachCorruption_BadClusters @ 0x1400C99B4 (NtfsAttachCorruption_BadClusters.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1400B9A74 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_BadClusters(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 a7,
        __int64 a8,
        int a9)
{
  __int64 v9; // rsi
  __int64 v13; // rdi
  int v14; // r12d
  unsigned int v15; // r14d
  __int64 result; // rax
  __int64 v17; // rcx

  v9 = *a1;
  v13 = *a1 + 24;
  v14 = 2 * a5 + 42;
  v15 = v14 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer((__int64)a1, v15);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v9 )
    {
      v9 = *a1;
      v13 = *a1 + 24;
    }
    *(_DWORD *)(v9 + 4) = v15;
    *(_DWORD *)v13 = 5;
    *(_DWORD *)(v13 + 4) = v14;
    *(_QWORD *)(v13 + 8) = a3;
    *(_DWORD *)(v13 + 16) = a4;
    *(_BYTE *)(v13 + 20) = 0;
    *(_BYTE *)(v13 + 21) = a5;
    if ( a5 )
      memmove((void *)(v13 + 22), Src, 2LL * a5);
    v17 = *(unsigned __int8 *)(v13 + 21);
    *(_QWORD *)(v13 + 2 * v17 + 22) = a7;
    *(_QWORD *)(v13 + 2 * v17 + 30) = a8;
    *(_DWORD *)(v13 + 2 * v17 + 38) = a9;
    return 0LL;
  }
  return result;
}
