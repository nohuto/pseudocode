/*
 * XREFs of NtfsBuildCorruptionDescSimple @ 0x1400CA2E4
 * Callers:
 *     NtfsBuildCorruptionSimple @ 0x1400B8500 (NtfsBuildCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1400B9A74 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDescSimple(__int64 *a1, unsigned int a2, __int64 a3, unsigned int a4, void *Src)
{
  size_t v5; // rbp
  __int16 v6; // r12
  unsigned int v8; // r8d
  __int64 v9; // rsi
  unsigned int v10; // r13d
  __int64 v11; // rdi
  unsigned int v12; // r14d
  __int64 result; // rax

  v5 = a4;
  v6 = a2;
  if ( a2 > 0x13 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 4329119;
      goto LABEL_14;
    }
    return 3221225485LL;
  }
  if ( a4 && !Src )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 4329125;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v9 = *a1;
  v10 = a4 + 8;
  v11 = *a1 + 24;
  v12 = a4 + 8 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer((__int64)a1, v12);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v9 )
    {
      v9 = *a1;
      v11 = *a1 + 24;
    }
    *(_DWORD *)(v9 + 4) = v12;
    *(_WORD *)v11 = v6;
    *(_WORD *)(v11 + 2) = 0;
    *(_DWORD *)(v11 + 4) = v10;
    if ( (_DWORD)v5 )
      memmove((void *)(v11 + 8), Src, v5);
    return 0LL;
  }
  return result;
}
