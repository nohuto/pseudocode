/*
 * XREFs of NtfsBuildCorruptionDesc_Connect @ 0x1400CA4B0
 * Callers:
 *     NtfsAttachCorruption_Connect @ 0x1402A5988 (NtfsAttachCorruption_Connect.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1400B9A74 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_Connect(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 *a7,
        int a8,
        _QWORD *a9)
{
  __int64 v9; // rbp
  __int64 v12; // rdi
  int v13; // r13d
  unsigned int v14; // r15d
  __int64 result; // rax
  __int64 v16; // rsi

  v9 = *a1;
  v12 = *a1 + 24;
  v13 = 2 * a5 + 42;
  v14 = v13 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer((__int64)a1, v14);
  v16 = 0LL;
  if ( (int)result >= 0 )
  {
    if ( *a1 != v9 )
    {
      v9 = *a1;
      v12 = *a1 + 24;
    }
    *(_DWORD *)(v9 + 4) = v14;
    *(_DWORD *)v12 = 15;
    *(_DWORD *)(v12 + 4) = v13;
    *(_QWORD *)(v12 + 8) = a3;
    *(_DWORD *)(v12 + 16) = a4;
    *(_BYTE *)(v12 + 20) = 0;
    *(_BYTE *)(v12 + 21) = a5;
    if ( a5 )
      memmove((void *)(v12 + 22), Src, 2LL * a5);
    if ( a7 )
      v16 = *a7;
    *(_QWORD *)(v12 + 2LL * *(unsigned __int8 *)(v12 + 21) + 22) = v16;
    *(_DWORD *)(v12 + 2LL * *(unsigned __int8 *)(v12 + 21) + 30) = 1;
    result = 0LL;
    *(_QWORD *)(v12 + 2LL * *(unsigned __int8 *)(v12 + 21) + 34) = *a9;
  }
  return result;
}
