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
  unsigned __int64 v4; // rbx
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
  __int64 v24; // r9
  signed __int64 v25; // rax
  __int64 v26; // r10
  signed __int64 v27; // rax
  signed __int64 v28; // rtt
  signed __int64 v29; // rdx
  _WORD *v31; // rdx
  __int64 v32; // r14
  __int64 v33; // r15
  char v34; // cl
  unsigned __int64 v35; // rbx
  unsigned int v36; // esi
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  signed __int64 v40; // rcx
  signed __int64 v41; // rdx
  __int64 v42; // rdx
  unsigned __int64 v43; // r8
  int v44; // ecx
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  void **TlsExpansionSlots; // rdx
  __int64 v53; // rdx
  unsigned __int64 v54; // r8
  int v55; // r8d
  unsigned __int64 v56; // r8
  __int128 *v57; // rcx
  int v58; // [rsp+34h] [rbp-34h]
  signed __int64 v59; // [rsp+88h] [rbp+20h]
  signed __int64 v60; // [rsp+88h] [rbp+20h]

  v3 = (unsigned int *)(a1 + 20);
  v4 = a2;
  __writegsqword(0x1858u, (unsigned __int64)v3);
  v5 = *v3 & 0x20F0;
  if ( v5 )
  {
    if ( (v5 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
    {
      RtlpHpEnvAcquireGlobalLockSharedContended(v3, v5);
    }
    LODWORD(v4) = RtlpHpFreeHeapSlow(a1, v4, v5);
    goto LABEL_30;
  }
  if ( (_WORD)a2 )
  {
    v6 = a1 + 320;
  }
  else
  {
    v7 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801D3950, 2 * ((a2 - qword_1801D3948) >> 20));
    if ( !v7 || (_DWORD)v7 == 3 )
    {
      v4 = RtlpHpLargeFree(a1, v4) != 0;
      goto LABEL_30;
    }
    v6 = a1 + 320;
    if ( (_DWORD)v7 == 2 )
    {
      v6 = a1 + 512;
    }
  }
  v8 = v4 & *(_QWORD *)v6;
  if ( (v8 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v8 + 0x10)) != v6 )
  {
    RtlpLogHeapFailure(9, *(_QWORD *)(v6 + 56), v4, 0LL, 0LL, 0LL);
    goto LABEL_29;
  }
  v9 = *(_BYTE *)(v6 + 8);
  v10 = v8 + 32 * ((unsigned __int64)(unsigned int)(v4 - v8) >> v9);
  v11 = -32LL * *(unsigned __int8 *)(v10 + 26) + v10;
  v12 = *(_BYTE *)(v11 + 24);
  v13 = v8 + ((__int64)(v11 - v8) >> 5 << v9);
  if ( v12 + (v13 == v4) != 11 )
  {
    v31 = (_WORD *)((v11 & *(_QWORD *)v6) + ((v11 - (v11 & *(_QWORD *)v6)) >> 5 << v9));
    if ( (v12 & 3) == 3 )
    {
      if ( (_WORD *)v4 == v31 )
      {
        goto LABEL_57;
      }
      if ( v12 == 15 )
      {
        if ( v4 > (unsigned __int64)v31 )
        {
          v32 = *(_QWORD *)(v6 + 32);
          v33 = v4 - 16;
          v34 = *(_BYTE *)(v32 + 4);
          if ( (v34 & 1) != 0 && (v4 & 0xFFF) == 0 )
          {
            v33 = v4 - 32;
          }
          if ( v31 )
          {
            goto LABEL_37;
          }
          v53 = v33;
          v54 = (RtlpHpHeapGlobals ^ *(_QWORD *)v33 ^ (unsigned __int64)v33) >> 32;
          if ( (v54 & 0xFF0000) != 0 )
          {
            v55 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v33 + 8) ^ v33);
LABEL_82:
            v31 = (_WORD *)((v53 - (unsigned int)(v55 << 12)) & 0xFFFFFFFFFFFFF000uLL);
LABEL_37:
            if ( (((unsigned __int16)(v31[16] ^ v31[18]) ^ 0x2BED) & 0x7FFF) == 0 )
            {
              if ( ((RtlpHpHeapGlobals ^ *(_QWORD *)v33 ^ v33) & 0xFF000000000000LL) != 0 )
              {
                v35 = v32 + ((unsigned __int64)(unsigned __int16)v31[17] << 6);
                v36 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)*(_QWORD *)v33 ^ (unsigned int)v33) >> 16)) - 16;
                v37 = 0LL;
                if ( (v34 & 2) != 0 && v36 < 0x1000 )
                {
                  v57 = (__int128 *)(v35 + 64);
                  if ( *(_WORD *)(v35 + 64) < 0x20u )
                  {
                    RtlpInterlockedPushEntrySList(v57, (_QWORD *)(v33 + 16));
LABEL_41:
                    v38 = *(_QWORD *)(v6 + 24);
                    LODWORD(v4) = 1;
                    if ( v36 < *(unsigned __int16 *)(v38 + 68) )
                    {
                      v39 = v38 + 8LL * ((unsigned int)RtlpLfhBucketIndexMap[(unsigned __int64)v36 >> 4] - 1);
                      do
                      {
                        v60 = *(_QWORD *)(v39 + 448);
                        v40 = v60;
                        v41 = v60;
                        if ( (v60 & 1) == 0 )
                        {
                          break;
                        }
                        if ( WORD1(v60) > 1u )
                        {
                          --WORD1(v60);
                          v41 = v60;
                        }
                      }
                      while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v39 + 448), v41, v40) != v40 );
                    }
                    goto LABEL_30;
                  }
                  LOBYTE(v37) = RtlpInterlockedFlushSList(v57);
                }
                *(_QWORD *)(v33 + 16) = v37;
                RtlpHpVsSlotFreeList(v32, (_RTL_SRWLOCK *)v35, (_QWORD *)(v33 + 16));
                goto LABEL_41;
              }
              v45 = v33;
              v42 = *(_QWORD *)(v32 + 8) ^ v32;
              v43 = v4;
              v44 = 8;
LABEL_50:
              RtlpLogHeapFailure(v44, v42, v43, v45, 0LL, 0LL);
              LODWORD(v4) = 0;
              goto LABEL_30;
            }
            v43 = (unsigned __int64)v31;
            v42 = *(_QWORD *)(v32 + 8) ^ v32;
            v44 = 18;
LABEL_49:
            v45 = 0LL;
            goto LABEL_50;
          }
          if ( (_WORD)v54 )
          {
            v53 = v33 - 16LL * (unsigned __int16)v54;
            v56 = (v53 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v53) >> 32;
            if ( (v56 & 0xFF0000) != 0 )
            {
              v55 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v53 + 8) ^ v53);
              goto LABEL_82;
            }
            if ( (_WORD)v56 )
            {
              v53 -= 16LL * (unsigned __int16)v56;
              v55 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v53 + 8) ^ v53);
              goto LABEL_82;
            }
          }
          v55 = 0;
          goto LABEL_82;
        }
LABEL_57:
        RtlpHpSegPageRangeShrink(v6, v11, 0);
        LODWORD(v4) = 1;
        goto LABEL_30;
      }
    }
    v42 = *(_QWORD *)(v6 + 56);
    v43 = v4;
    v44 = 9;
    goto LABEL_49;
  }
  v14 = *(_QWORD *)(v6 + 24);
  v15 = (((unsigned int)v4
        - (((unsigned int)qword_1801D2F48 ^ *(_DWORD *)(v13 + 40) ^ (unsigned int)(v13 >> 12)) >> 16)
        - (unsigned int)v13)
       * (unsigned __int64)*(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(v13 + 44) << 6) + v14 + 72)) >> 32;
  if ( (_DWORD)v4
     - (((unsigned int)qword_1801D2F48 ^ *(_DWORD *)(v13 + 40) ^ (unsigned int)(v13 >> 12)) >> 16)
     - (_DWORD)v13 != (_DWORD)v15 * (unsigned __int16)(qword_1801D2F48 ^ *(_WORD *)(v13 + 40) ^ (v13 >> 12)) )
  {
LABEL_29:
    LODWORD(v4) = 0;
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
    v46 = *(_QWORD *)(v13 + 8 * (v15 >> 5) + 64);
    v47 = __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v15 & 0x1F);
    v18 = v15;
    *(_QWORD *)(v13 + 8 * (v15 >> 5) + 64) = v47 & v46;
    if ( ((unsigned int)v46 & ~(_DWORD)v47) != 0 )
    {
      ++*(_WORD *)(v13 + 32);
      LODWORD(v4) = 1;
      goto LABEL_30;
    }
    goto LABEL_52;
  }
  v18 = v15;
  v19 = *(unsigned int *)(v13 + 8 * (v15 >> 5) + 64);
  if ( !_bittest64(&v19, v15 & 0x1F) )
  {
LABEL_52:
    RtlpLogHeapFailure(17, *(_QWORD *)v14, v4, v13, v18, 0LL);
    goto LABEL_29;
  }
  v20 = *(_QWORD *)(v13 + 16);
  do
  {
    v58 = HIDWORD(v20);
    v59 = v20;
    if ( BYTE6(v20) == 1 )
    {
      BYTE6(v59) = 2;
    }
    if ( v4 )
    {
      v21 = *(_QWORD *)(v14 + 80);
      *(_WORD *)v4 = v20;
      LOWORD(v59) = v15 + 1;
      *(_DWORD *)(v4 + 8) = v4 ^ HIDWORD(v21) ^ __ROL4__(*(_DWORD *)v4 ^ v21, v20);
    }
    WORD1(v59) = WORD1(v20) + 1;
    v22 = (unsigned __int64)*(unsigned __int16 *)(v13 + 44) << 6;
    v23 = v20;
    v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 16), v59, v20);
  }
  while ( v23 != v20 );
  LODWORD(v4) = 1;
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
            RtlpHpTlLogGCScheduled(v49, v48, v50, v51);
          }
        }
      }
    }
  }
  if ( BYTE2(v58) == 1 )
  {
    v24 = v14 + ((unsigned __int16)v58 << 6);
    _m_prefetchw((const void *)(v24 + 8));
    v25 = *(_QWORD *)(v24 + 8);
    v26 = *(_QWORD *)(v13 + 24);
    *(_QWORD *)(v13 + 24) = v26 & 0xFFF | (v25 - (v25 & 0xFFF));
    v28 = v25;
    v27 = _InterlockedCompareExchange64((volatile signed __int64 *)(v24 + 8), v13 | v25 & 0xFFF, v25);
    if ( v28 != v27 )
    {
      do
      {
        v29 = v27;
        *(_QWORD *)(v13 + 24) = v26 ^ (v27 ^ v26) & 0xFFFFFFFFFFFFF000uLL;
        v27 = _InterlockedCompareExchange64((volatile signed __int64 *)(v24 + 8), v13 | v27 & 0xFFF, v27);
      }
      while ( v27 != v29 );
    }
  }
LABEL_30:
  __writegsqword(0x1858u, 0LL);
  return (unsigned int)v4;
}
