/*
 * XREFs of RtlpHpFreeHeap
 * Callers:
 *     RtlFreeHeap
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpFreeHeapSlow
 *     RtlpHpLargeFree
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpTlLogGCScheduled
 *     RtlpHpVsSlotFreeList
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 *     TpSetTimerEx
 */

_BOOL8 __fastcall RtlpHpFreeHeap(__int64 a1, unsigned __int64 a2)
{
  unsigned int *v3; // rcx
  int v5; // edi
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  char v9; // cl
  unsigned __int64 v10; // r9
  __int64 v11; // r9
  char v12; // r11
  unsigned __int64 v13; // rsi
  __int64 v14; // r14
  unsigned __int64 v15; // rdi
  unsigned int v16; // ecx
  unsigned __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // rax
  signed __int64 v20; // rax
  __int64 v21; // r8
  unsigned __int64 v22; // rdx
  signed __int64 v23; // rtt
  BOOL v24; // ebx
  __int64 v25; // r9
  signed __int64 v26; // rax
  __int64 v27; // r10
  signed __int64 v28; // rax
  signed __int64 v29; // rtt
  signed __int64 v30; // rdx
  _WORD *v32; // rdx
  __int64 v33; // r14
  __int64 v34; // r15
  char v35; // cl
  unsigned __int64 v36; // rbx
  unsigned int v37; // esi
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  signed __int64 v41; // rcx
  signed __int64 v42; // rdx
  __int64 v43; // rdx
  unsigned __int64 v44; // r8
  int v45; // ecx
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  void **TlsExpansionSlots; // rdx
  __int64 v54; // rdx
  unsigned __int64 v55; // r8
  int v56; // r8d
  unsigned __int64 v57; // r8
  __int128 *v58; // rcx
  int v59; // [rsp+34h] [rbp-34h]
  signed __int64 v60; // [rsp+88h] [rbp+20h]
  signed __int64 v61; // [rsp+88h] [rbp+20h]

  v3 = (unsigned int *)(a1 + 20);
  __writegsqword(0x1858u, (unsigned __int64)v3);
  v5 = *v3 & 0x20F0;
  if ( v5 )
  {
    if ( (v5 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
    {
      RtlpHpEnvAcquireGlobalLockSharedContended(v3, v5);
    }
    v24 = RtlpHpFreeHeapSlow(a1, a2, v5);
    goto LABEL_30;
  }
  if ( (_WORD)a2 )
  {
    v6 = a1 + 320;
  }
  else
  {
    v7 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801D3960, 2 * ((a2 - qword_1801D3958) >> 20));
    if ( !v7 || (_DWORD)v7 == 3 )
    {
      v24 = RtlpHpLargeFree(a1, a2) != 0;
      goto LABEL_30;
    }
    v6 = a1 + 320;
    if ( (_DWORD)v7 == 2 )
    {
      v6 = a1 + 512;
    }
  }
  v8 = a2 & *(_QWORD *)v6;
  if ( (v8 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v8 + 0x10)) != v6 )
  {
    RtlpLogHeapFailure(9, *(_QWORD *)(v6 + 56), a2, 0LL, 0LL, 0LL);
    goto LABEL_29;
  }
  v9 = *(_BYTE *)(v6 + 8);
  v10 = v8 + 32 * ((unsigned __int64)(unsigned int)(a2 - v8) >> v9);
  v11 = -32LL * *(unsigned __int8 *)(v10 + 26) + v10;
  v12 = *(_BYTE *)(v11 + 24);
  v13 = v8 + ((__int64)(v11 - v8) >> 5 << v9);
  if ( v12 + (v13 == a2) != 11 )
  {
    v32 = (_WORD *)((v11 & *(_QWORD *)v6) + ((v11 - (v11 & *(_QWORD *)v6)) >> 5 << v9));
    if ( (v12 & 3) == 3 )
    {
      if ( (_WORD *)a2 == v32 )
      {
        goto LABEL_57;
      }
      if ( v12 == 15 )
      {
        if ( a2 > (unsigned __int64)v32 )
        {
          v33 = *(_QWORD *)(v6 + 32);
          v34 = a2 - 16;
          v35 = *(_BYTE *)(v33 + 4);
          if ( (v35 & 1) != 0 && (a2 & 0xFFF) == 0 )
          {
            v34 = a2 - 32;
          }
          if ( v32 )
          {
            goto LABEL_37;
          }
          v54 = v34;
          v55 = (RtlpHpHeapGlobals ^ *(_QWORD *)v34 ^ (unsigned __int64)v34) >> 32;
          if ( (v55 & 0xFF0000) != 0 )
          {
            v56 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v34 + 8) ^ v34);
LABEL_82:
            v32 = (_WORD *)((v54 - (unsigned int)(v56 << 12)) & 0xFFFFFFFFFFFFF000uLL);
LABEL_37:
            if ( (((unsigned __int16)(v32[16] ^ v32[18]) ^ 0x2BED) & 0x7FFF) == 0 )
            {
              if ( ((RtlpHpHeapGlobals ^ *(_QWORD *)v34 ^ v34) & 0xFF000000000000LL) != 0 )
              {
                v36 = v33 + ((unsigned __int64)(unsigned __int16)v32[17] << 6);
                v37 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)*(_QWORD *)v34 ^ (unsigned int)v34) >> 16)) - 16;
                v38 = 0LL;
                if ( (v35 & 2) != 0 && v37 < 0x1000 )
                {
                  v58 = (__int128 *)(v36 + 64);
                  if ( *(_WORD *)(v36 + 64) < 0x20u )
                  {
                    RtlpInterlockedPushEntrySList(v58, (_QWORD *)(v34 + 16));
LABEL_41:
                    v39 = *(_QWORD *)(v6 + 24);
                    v24 = 1;
                    if ( v37 < *(unsigned __int16 *)(v39 + 68) )
                    {
                      v40 = v39 + 8LL * ((unsigned int)RtlpLfhBucketIndexMap[(unsigned __int64)v37 >> 4] - 1);
                      do
                      {
                        v61 = *(_QWORD *)(v40 + 448);
                        v41 = v61;
                        v42 = v61;
                        if ( (v61 & 1) == 0 )
                        {
                          break;
                        }
                        if ( WORD1(v61) > 1u )
                        {
                          --WORD1(v61);
                          v42 = v61;
                        }
                      }
                      while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v40 + 448), v42, v41) != v41 );
                    }
                    goto LABEL_30;
                  }
                  LOBYTE(v38) = RtlpInterlockedFlushSList(v58);
                }
                *(_QWORD *)(v34 + 16) = v38;
                RtlpHpVsSlotFreeList(v33, (_RTL_SRWLOCK *)v36, (_QWORD *)(v34 + 16));
                goto LABEL_41;
              }
              v46 = v34;
              v43 = *(_QWORD *)(v33 + 8) ^ v33;
              v44 = a2;
              v45 = 8;
LABEL_50:
              RtlpLogHeapFailure(v45, v43, v44, v46, 0LL, 0LL);
              v24 = 0;
              goto LABEL_30;
            }
            v44 = (unsigned __int64)v32;
            v43 = *(_QWORD *)(v33 + 8) ^ v33;
            v45 = 18;
LABEL_49:
            v46 = 0LL;
            goto LABEL_50;
          }
          if ( (_WORD)v55 )
          {
            v54 = v34 - 16LL * (unsigned __int16)v55;
            v57 = (v54 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v54) >> 32;
            if ( (v57 & 0xFF0000) != 0 )
            {
              v56 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v54 + 8) ^ v54);
              goto LABEL_82;
            }
            if ( (_WORD)v57 )
            {
              v54 -= 16LL * (unsigned __int16)v57;
              v56 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v54 + 8) ^ v54);
              goto LABEL_82;
            }
          }
          v56 = 0;
          goto LABEL_82;
        }
LABEL_57:
        RtlpHpSegPageRangeShrink(v6, v11, 0);
        v24 = 1;
        goto LABEL_30;
      }
    }
    v43 = *(_QWORD *)(v6 + 56);
    v44 = a2;
    v45 = 9;
    goto LABEL_49;
  }
  v14 = *(_QWORD *)(v6 + 24);
  v15 = (((unsigned int)a2
        - (((unsigned int)qword_1801D2F48 ^ *(_DWORD *)(v13 + 40) ^ (unsigned int)(v13 >> 12)) >> 16)
        - (unsigned int)v13)
       * (unsigned __int64)*(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(v13 + 44) << 6) + v14 + 72)) >> 32;
  if ( (_DWORD)a2
     - (((unsigned int)qword_1801D2F48 ^ *(_DWORD *)(v13 + 40) ^ (unsigned int)(v13 >> 12)) >> 16)
     - (_DWORD)v13 != (_DWORD)v15 * (unsigned __int16)(qword_1801D2F48 ^ *(_WORD *)(v13 + 40) ^ (v13 >> 12)) )
  {
LABEL_29:
    v24 = 0;
    goto LABEL_30;
  }
  v16 = *(unsigned __int16 *)(v14 + 76);
  if ( v16 < 0x40 )
  {
    v17 = __readgsqword(8 * v16 + 5248);
    goto LABEL_13;
  }
  TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v17 = (unsigned __int64)TlsExpansionSlots[v16 - 64];
LABEL_13:
    if ( v17 )
    {
      goto LABEL_14;
    }
  }
  LOWORD(v17) = (unsigned __int16)RtlpHpLfhThreadDataInitializeSet(v14);
LABEL_14:
  if ( (_WORD)v17 == *(_WORD *)(v13 + 46) && *(_BYTE *)(v13 + 22) != 1 )
  {
    v47 = *(_QWORD *)(v13 + 8 * (v15 >> 5) + 64);
    v48 = __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v15 & 0x1F);
    v18 = v15;
    *(_QWORD *)(v13 + 8 * (v15 >> 5) + 64) = v48 & v47;
    if ( ((unsigned int)v47 & ~(_DWORD)v48) != 0 )
    {
      ++*(_WORD *)(v13 + 32);
      v24 = 1;
      goto LABEL_30;
    }
    goto LABEL_52;
  }
  v18 = v15;
  v19 = *(unsigned int *)(v13 + 8 * (v15 >> 5) + 64);
  if ( !_bittest64(&v19, v15 & 0x1F) )
  {
LABEL_52:
    RtlpLogHeapFailure(17, *(_QWORD *)v14, a2, v13, v18, 0LL);
    goto LABEL_29;
  }
  v20 = *(_QWORD *)(v13 + 16);
  do
  {
    v59 = HIDWORD(v20);
    v60 = v20;
    if ( BYTE6(v20) == 1 )
    {
      BYTE6(v60) = 2;
    }
    if ( a2 )
    {
      v21 = *(_QWORD *)(v14 + 80);
      *(_WORD *)a2 = v20;
      LOWORD(v60) = v15 + 1;
      *(_DWORD *)(a2 + 8) = a2 ^ HIDWORD(v21) ^ __ROL4__(*(_DWORD *)a2 ^ v21, v20);
    }
    WORD1(v60) = WORD1(v20) + 1;
    v22 = (unsigned __int64)*(unsigned __int16 *)(v13 + 44) << 6;
    v23 = v20;
    v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 16), v60, v20);
  }
  while ( v23 != v20 );
  v24 = 1;
  if ( !*(_BYTE *)(v22 + v14 + 92) )
  {
    *(_BYTE *)(v22 + v14 + 92) = 1;
    if ( !(_DWORD)qword_1801D3300 )
    {
      if ( Timer )
      {
        if ( !byte_1801D7928 && !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, 0) )
        {
          TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
          if ( (RtlpHpHeapFeatures & 8) != 0 )
          {
            RtlpHpTlLogGCScheduled(v50, v49, v51, v52);
          }
        }
      }
    }
  }
  if ( BYTE2(v59) == 1 )
  {
    v25 = v14 + ((unsigned __int16)v59 << 6);
    _m_prefetchw((const void *)(v25 + 8));
    v26 = *(_QWORD *)(v25 + 8);
    v27 = *(_QWORD *)(v13 + 24);
    *(_QWORD *)(v13 + 24) = v27 & 0xFFF | (v26 - (v26 & 0xFFF));
    v29 = v26;
    v28 = _InterlockedCompareExchange64((volatile signed __int64 *)(v25 + 8), v13 | v26 & 0xFFF, v26);
    if ( v29 != v28 )
    {
      do
      {
        v30 = v28;
        *(_QWORD *)(v13 + 24) = v27 ^ (v28 ^ v27) & 0xFFFFFFFFFFFFF000uLL;
        v28 = _InterlockedCompareExchange64((volatile signed __int64 *)(v25 + 8), v13 | v28 & 0xFFF, v28);
      }
      while ( v28 != v30 );
    }
  }
LABEL_30:
  __writegsqword(0x1858u, 0LL);
  return v24;
}
