/*
 * XREFs of RtlpHpVsCommitLimitCheck
 * Callers:
 *     RtlpHpVsChunkSplit
 * Callees:
 *     RtlpHpTlLogGCScheduled
 *     TpSetTimerEx
 */

_BOOL8 __fastcall RtlpHpVsCommitLimitCheck(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // rdx

  if ( *(__int16 *)(a2 + 36) < 0 )
  {
    return 0LL;
  }
  if ( !*(_WORD *)(a1 + 6) )
  {
    v16 = *(_QWORD *)(a1 + 80) >> 7;
    if ( v16 <= 8 )
    {
      v16 = 8LL;
    }
    return *(_QWORD *)(a1 + 88) + (unsigned __int64)a3 > v16;
  }
  v3 = *(_QWORD *)(a1 + 8) ^ a1;
  if ( (*(_BYTE *)(v3 + 0xD) & 8) != 0 )
  {
    return 1;
  }
  v4 = *(__int16 *)((*(_QWORD *)(a1 + 8) ^ a1) + 0x16);
  v5 = *(_QWORD *)(v4 + v3 + 16) + *(_QWORD *)(v4 + v3 + 24);
  v6 = *(_QWORD *)(v4 + v3 + 8);
  v7 = *(_QWORD *)(v4 + (*(_QWORD *)(a1 + 8) ^ a1) + 8) >> *(_BYTE *)((*(_QWORD *)(a1 + 8) ^ a1) + 0xB);
  if ( v7 <= 8 )
  {
    v7 = 8LL;
  }
  v8 = v6 >> *(_BYTE *)((*(_QWORD *)(a1 + 8) ^ a1) + 0xC);
  if ( v8 <= 8 )
  {
    v8 = 8LL;
  }
  v9 = a3 + v5;
  if ( v9 <= v7 )
  {
    return 0;
  }
  if ( !Timer || byte_1801D7928 )
  {
    return 1;
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, 0) )
  {
    TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
    if ( (RtlpHpHeapFeatures & 8) != 0 )
    {
      RtlpHpTlLogGCScheduled(v13, v12, v14, v15);
    }
  }
  return v9 > v8;
}
