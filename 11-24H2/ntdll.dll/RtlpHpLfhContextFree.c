/*
 * XREFs of RtlpHpLfhContextFree
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeapSlow
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpMetadataFree
 *     RtlpHpSegLfhVsFree
 *     RtlpHpVsSubsegmentCreate
 * Callees:
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpTlLogGCScheduled
 *     RtlpLogHeapFailure
 *     TpSetTimerEx
 */

__int64 __fastcall RtlpHpLfhContextFree(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned int v6; // r9d
  unsigned int v7; // edx
  unsigned __int64 v8; // rdi
  unsigned int v9; // ecx
  unsigned __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rax
  signed __int64 v13; // rax
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  signed __int64 v16; // rtt
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  signed __int64 v21; // rax
  __int64 v22; // r10
  signed __int64 v23; // rax
  signed __int64 v24; // rtt
  signed __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  void **TlsExpansionSlots; // rdx
  signed __int64 v31; // [rsp+58h] [rbp+10h]
  int v32; // [rsp+64h] [rbp+1Ch]

  v6 = qword_1801D2F48 ^ *(_DWORD *)(a2 + 40) ^ (a2 >> 12);
  v7 = a3 - HIWORD(v6) - a2;
  v8 = (v7 * (unsigned __int64)*(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6) + a1 + 72)) >> 32;
  if ( v7 != (_DWORD)v8 * (unsigned __int16)v6 )
  {
    return 0LL;
  }
  v9 = *(unsigned __int16 *)(a1 + 76);
  if ( v9 >= 0x40 )
  {
    TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
    if ( !TlsExpansionSlots )
    {
      goto LABEL_32;
    }
    v10 = (unsigned __int64)TlsExpansionSlots[v9 - 64];
  }
  else
  {
    v10 = __readgsqword(8 * v9 + 5248);
  }
  if ( !v10 )
  {
LABEL_32:
    LOWORD(v10) = (unsigned __int16)RtlpHpLfhThreadDataInitializeSet(a1);
  }
  if ( (_WORD)v10 == *(_WORD *)(a2 + 46) && *(_BYTE *)(a2 + 22) != 1 )
  {
    v18 = *(_QWORD *)(a2 + 8 * (v8 >> 5) + 64);
    v19 = __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v8 & 0x1F);
    v11 = v8;
    *(_QWORD *)(a2 + 8 * (v8 >> 5) + 64) = v19 & v18;
    if ( ((unsigned int)v18 & ~(_DWORD)v19) != 0 )
    {
      ++*(_WORD *)(a2 + 32);
      return 1LL;
    }
LABEL_18:
    RtlpLogHeapFailure(17, *(_QWORD *)a1, a3, a2, v11, 0LL);
    return 0LL;
  }
  v11 = v8;
  v12 = *(unsigned int *)(a2 + 8 * (v8 >> 5) + 64);
  if ( !_bittest64(&v12, v8 & 0x1F) )
  {
    goto LABEL_18;
  }
  v13 = *(_QWORD *)(a2 + 16);
  do
  {
    v32 = HIDWORD(v13);
    v31 = v13;
    if ( BYTE6(v13) == 1 )
    {
      BYTE6(v31) = 2;
    }
    if ( a3 )
    {
      v14 = *(_QWORD *)(a1 + 80);
      *(_WORD *)a3 = v13;
      LOWORD(v31) = v8 + 1;
      *(_DWORD *)(a3 + 8) = a3 ^ HIDWORD(v14) ^ __ROL4__(*(_DWORD *)a3 ^ v14, v13);
    }
    WORD1(v31) = WORD1(v13) + 1;
    v15 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
    v16 = v13;
    v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 16), v31, v13);
  }
  while ( v16 != v13 );
  if ( !*(_BYTE *)(v15 + a1 + 92) )
  {
    *(_BYTE *)(v15 + a1 + 92) = 1;
    if ( !(_DWORD)qword_1801D3300 )
    {
      if ( Timer )
      {
        if ( !byte_1801D7928 && !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, 0) )
        {
          TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
          if ( (RtlpHpHeapFeatures & 8) != 0 )
          {
            RtlpHpTlLogGCScheduled(v27, v26, v28, v29);
          }
        }
      }
    }
  }
  if ( BYTE2(v32) == 1 )
  {
    v20 = a1 + ((unsigned __int16)v32 << 6);
    _m_prefetchw((const void *)(v20 + 8));
    v21 = *(_QWORD *)(v20 + 8);
    v22 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 24) = v22 & 0xFFF | (v21 - (v21 & 0xFFF));
    v24 = v21;
    v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 8), a2 | v21 & 0xFFF, v21);
    if ( v24 != v23 )
    {
      do
      {
        v25 = v23;
        *(_QWORD *)(a2 + 24) = v22 ^ (v23 ^ v22) & 0xFFFFFFFFFFFFF000uLL;
        v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 8), a2 | v23 & 0xFFF, v23);
      }
      while ( v23 != v25 );
    }
  }
  return 1LL;
}
