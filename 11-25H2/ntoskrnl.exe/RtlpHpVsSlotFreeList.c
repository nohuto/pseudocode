/*
 * XREFs of RtlpHpVsSlotFreeList
 * Callers:
 *     RtlpHpVsContextCompact
 *     RtlpHpVsContextFree
 * Callees:
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsChunkFree
 *     RtlpHpVsSubsegmentFree
 *     RtlpLogHeapFailure
 */

unsigned __int64 *__fastcall RtlpHpVsSlotFreeList(__int64 a1, __int64 a2, _QWORD *a3)
{
  bool v3; // zf
  __int64 v7; // r10
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  __int64 v13; // r11
  int v14; // ecx
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // r11
  int v17; // eax
  int v18; // ecx
  unsigned __int64 v19; // r8
  int v20; // ecx
  unsigned __int64 *v21; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 *result; // rax
  unsigned __int64 *v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 *v27; // [rsp+38h] [rbp-30h]
  __int128 v28; // [rsp+40h] [rbp-28h] BYREF
  __int64 v29; // [rsp+50h] [rbp-18h]

  v3 = (*(_BYTE *)(a1 + 5) & 1) == 0;
  v28 = 0LL;
  v29 = 0LL;
  v27 = &v26;
  v26 = (unsigned __int64)&v26;
  if ( v3 )
  {
    RtlpHpAcquireQueuedLockExclusive((int *)(a2 + 8), *(unsigned __int8 *)(a1 + 3), (__int64)&v28);
  }
  do
  {
    v7 = (__int64)(a3 - 2);
    v8 = *(a3 - 2);
    v9 = (unsigned __int64)(a3 - 2);
    a3 = (_QWORD *)*a3;
    v10 = HIDWORD(v9);
    v11 = v7;
    if ( (((unsigned int)v10 ^ ((RtlpHpHeapGlobals ^ v8) >> 32)) & 0xFF0000) != 0 )
    {
      v17 = *(_DWORD *)(v7 + 8) ^ v7;
      goto LABEL_9;
    }
    v12 = (v7 ^ RtlpHpHeapGlobals ^ v8) >> 32;
    if ( (_WORD)v12 )
    {
      v11 = v7 - 16LL * (unsigned __int16)v12;
      v13 = RtlpHpHeapGlobals ^ *(_QWORD *)v11;
      v14 = HIDWORD(v11) ^ HIDWORD(v13);
      v15 = v11 ^ v13;
      if ( (v14 & 0xFF0000) != 0 )
      {
        goto LABEL_8;
      }
      v16 = HIDWORD(v15);
      if ( (_WORD)v16 )
      {
        v11 -= 16LL * (unsigned __int16)v16;
LABEL_8:
        v17 = *(_DWORD *)(v11 + 8) ^ v11;
LABEL_9:
        v18 = (unsigned __int8)(RtlpHpHeapGlobals ^ v17);
        goto LABEL_10;
      }
    }
    v18 = 0;
LABEL_10:
    v19 = (v11 - (unsigned int)(v18 << 12)) & 0xFFFFFFFFFFFFF000uLL;
    if ( (((unsigned __int16)(*(_WORD *)(v19 + 32) ^ *(_WORD *)(v19 + 36)) ^ 0x2BED) & 0x7FFF) != 0 )
    {
      v20 = 18;
      goto LABEL_13;
    }
    if ( (((unsigned int)v10 ^ HIDWORD(RtlpHpHeapGlobals) ^ HIDWORD(v8)) & 0xFF0000) == 0 )
    {
      v19 = v7;
      v20 = 8;
LABEL_13:
      RtlpLogHeapFailure(v20, *(_QWORD *)(a1 + 8) ^ a1, v19, 0LL, 0LL, 0LL);
      continue;
    }
    v21 = (unsigned __int64 *)RtlpHpVsChunkFree(a1, a2, v19, v7, 0, (__int64)&v28);
    if ( v21 )
    {
      v24 = v27;
      if ( (unsigned __int64 *)*v27 != &v26 )
      {
LABEL_22:
        __fastfail(3u);
      }
      v21[1] = (unsigned __int64)v27;
      *v21 = (unsigned __int64)&v26;
      *v24 = (unsigned __int64)v21;
      v27 = v21;
    }
  }
  while ( a3 );
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), (__int64)&v28);
  }
  while ( 1 )
  {
    v22 = v26;
    result = &v26;
    if ( (unsigned __int64 *)v26 == &v26 )
    {
      return result;
    }
    if ( *(unsigned __int64 **)(v26 + 8) != &v26 )
    {
      goto LABEL_22;
    }
    v25 = *(_QWORD *)v26;
    if ( *(_QWORD *)(*(_QWORD *)v26 + 8LL) != v26 )
    {
      goto LABEL_22;
    }
    v26 = *(_QWORD *)v26;
    *(_QWORD *)(v25 + 8) = &v26;
    RtlpHpVsSubsegmentFree(a1, v22);
  }
}
