/*
 * XREFs of RtlpHpTagFreeHeap
 * Callers:
 *     RtlFreeHeap
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlCSparseBitmapBitmaskRead
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpFreeNTHeapInternal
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
 *     RtlReleaseSRWLockShared
 *     TpSetTimerEx
 */

__int64 __fastcall RtlpHpTagFreeHeap(char *Src, unsigned __int64 a2, int a3)
{
  unsigned __int16 v4; // si
  __int64 v5; // r13
  __int64 v6; // r12
  unsigned int *v8; // r14
  int v9; // eax
  unsigned __int64 v10; // r10
  __int64 v11; // r11
  unsigned __int64 v12; // r8
  char v13; // cl
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  char v16; // r9
  char v17; // cl
  unsigned __int64 v18; // r9
  __int64 v19; // r8
  int v20; // r10d
  unsigned __int64 v21; // r11
  __int64 v22; // r8
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  int v25; // eax
  unsigned int v26; // ecx
  __int64 v27; // rdi
  int v28; // eax
  unsigned __int64 v29; // rcx
  unsigned __int16 *v30; // rcx
  int v31; // edi
  __int64 v32; // rsi
  __int64 v33; // rax
  unsigned __int64 v34; // rdx
  char v35; // cl
  unsigned __int64 v36; // r9
  __int64 v37; // r9
  char v38; // r10
  unsigned __int64 v39; // rdi
  __int64 v40; // r14
  unsigned __int64 v41; // rsi
  unsigned int v42; // ecx
  unsigned __int64 v43; // rax
  __int64 v44; // r9
  __int64 v45; // rax
  signed __int64 v46; // rax
  __int64 v47; // r8
  unsigned __int64 v48; // rdx
  signed __int64 v49; // rtt
  __int64 v51; // rdx
  int v52; // ecx
  unsigned __int64 v53; // r8
  __int64 v54; // r9
  _WORD *v55; // rdx
  __int64 v56; // rdi
  unsigned __int64 v57; // r15
  char v58; // r8
  unsigned __int64 v59; // rdx
  char v60; // r8
  __int64 v61; // rcx
  unsigned __int16 v62; // ax
  __int64 v63; // rax
  __int64 v64; // rdx
  unsigned __int64 v65; // rcx
  int v66; // edx
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // rax
  unsigned __int64 v69; // r14
  unsigned int v70; // ebx
  __int64 v71; // rax
  __int64 v72; // r8
  __int64 v73; // r10
  signed __int64 v74; // rcx
  signed __int64 v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // r9
  signed __int64 v79; // rax
  __int64 v80; // r10
  signed __int64 v81; // rax
  signed __int64 v82; // rtt
  signed __int64 v83; // rdx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  void **TlsExpansionSlots; // rdx
  struct _TEB *v89; // rbx
  unsigned __int64 v90; // rdx
  unsigned __int64 v91; // rcx
  int v92; // ecx
  unsigned __int64 v93; // rcx
  __int128 *v94; // rcx
  int v95; // [rsp+30h] [rbp-68h]
  signed __int64 v96; // [rsp+30h] [rbp-68h]
  signed __int64 v97; // [rsp+40h] [rbp-58h]
  int v98; // [rsp+44h] [rbp-54h]
  unsigned __int16 v99; // [rsp+A0h] [rbp+8h]
  int v100; // [rsp+B0h] [rbp+18h]
  int v101; // [rsp+B8h] [rbp+20h]
  int v102; // [rsp+B8h] [rbp+20h]

  v100 = a3;
  v4 = 0;
  v5 = 0LL;
  LODWORD(v6) = 1;
  v99 = 0;
  if ( *((_DWORD *)Src + 4) != -571548178
    || Src == (char *)qword_1801D71E8[2 * (unsigned int)dword_180184D08[BYTE1(RtlpHpEnvHandle)]] )
  {
    v8 = (unsigned int *)(Src + 20);
    goto LABEL_27;
  }
  v8 = (unsigned int *)(Src + 20);
  v95 = *((_DWORD *)Src + 5);
  v101 = 0;
  if ( (_WORD)a2 )
  {
    v9 = 0;
LABEL_5:
    v10 = (unsigned __int64)&Src[192 * v9 + 320];
    v11 = *(_QWORD *)v10;
    v12 = a2 & *(_QWORD *)v10;
    if ( !(RtlpHpHeapGlobals ^ v10 ^ *(_QWORD *)(v12 + 0x10) ^ v12) )
    {
      v13 = *(_BYTE *)(v10 + 8);
      v14 = v12 + 32 * ((unsigned __int64)(unsigned int)(a2 - v12) >> v13);
      v15 = -32LL * *(unsigned __int8 *)(v14 + 26) + v14;
      v16 = *(_BYTE *)(v15 + 24);
      if ( (v16 & 3) == 3 && (v12 + ((__int64)(v15 - v12) >> 5 << v13) == a2 || (v16 & 0xCu) >= 8) )
      {
        if ( v15 )
        {
          v17 = *(_BYTE *)(v10 + 8);
          v18 = (v11 & v15) + ((__int64)(v15 - (v11 & v15)) >> 5 << v17);
          if ( a2 <= v18 )
          {
            v27 = ((unsigned __int64)*(unsigned __int8 *)(v15 + 31) << v17) - *(unsigned int *)(v15 + 4);
            v28 = *(_WORD *)(v15 + 8) & 1;
          }
          else if ( (*(_BYTE *)(v15 + 24) & 0xC) == 8 )
          {
            v19 = *(_QWORD *)(v10 + 24);
            v20 = *(_DWORD *)((v11 & v15) + ((__int64)(v15 - (v11 & v15)) >> 5 << v17) + 0x28);
            v21 = (((unsigned int)a2
                  - (((unsigned int)qword_1801D2F48 ^ (unsigned int)(v18 >> 12) ^ *(_DWORD *)(v18 + 40)) >> 16)
                  - (unsigned int)v18)
                 * (unsigned __int64)*(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(v18 + 44) << 6)
                                                     + v19
                                                     + 72)) >> 32;
            if ( (_DWORD)a2
               - (((unsigned int)qword_1801D2F48 ^ (unsigned int)(v18 >> 12) ^ *(_DWORD *)(v18 + 40)) >> 16)
               - (_DWORD)v18 == (_DWORD)v21 * (unsigned __int16)(qword_1801D2F48 ^ (v18 >> 12) ^ *(_WORD *)(v18 + 40)) )
            {
              v22 = 1LL << (v21 & 0x1F);
              v23 = (_QWORD *)(v18 + 8 * ((v21 >> 5) + 8));
              if ( (*(_DWORD *)v23 & (unsigned int)v22) != 0 )
              {
                v24 = (unsigned __int16)qword_1801D2F48 ^ (unsigned int)(unsigned __int16)((v18 >> 12) ^ v20);
                if ( (HIDWORD(*v23) & v22) != 0 )
                {
                  v25 = *(_WORD *)(v24 + a2 - 2) & 0x3FF;
                  v26 = *(unsigned __int16 *)(v24 + a2 - 2);
                  if ( (v26 & 0x8000u) != 0 )
                  {
                    v25 = 1;
                  }
                  v101 = (v26 >> 14) & 1;
                  LODWORD(v24) = v24 - v25;
                }
                else
                {
                  v101 = 0;
                }
                v27 = (unsigned int)v24;
              }
              else
              {
                v27 = -1LL;
              }
            }
            else
            {
              v27 = -1LL;
            }
            v28 = v101;
            v4 = 0;
          }
          else
          {
            v59 = a2 - 16;
            v60 = *(_BYTE *)(*(_QWORD *)(v10 + 32) + 4LL) & 1;
            if ( v60 && (a2 & 0xFFF) == 0 )
            {
              v59 = a2 - 32;
            }
            if ( ((*(_QWORD *)v59 ^ RtlpHpHeapGlobals ^ v59) & 0xFF000000000000LL) != 0 )
            {
              v61 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v59 ^ (unsigned int)*(_QWORD *)v59) >> 16)) - 16;
              if ( v60 && ((v59 + 32) & 0xFFF) == 0 )
              {
                v61 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v59 ^ (unsigned int)*(_QWORD *)v59) >> 16)) - 32;
              }
              v27 = (unsigned int)v61;
              if ( (*(_DWORD *)(v59 + 8) & 0x100) != 0 )
              {
                v62 = *(_WORD *)(v61 + a2 - 2);
                if ( (v62 & 0x8000u) == 0 )
                {
                  v27 = (unsigned int)v61 - (unsigned __int64)(*(_WORD *)(v61 + a2 - 2) & 0x1FFF);
                }
                else
                {
                  v27 = (unsigned int)v61 - 1LL;
                }
                v28 = (v62 >> 14) & 1;
              }
              else
              {
                v28 = 0;
              }
            }
            else
            {
              v28 = 0;
              v27 = -1LL;
            }
          }
          goto LABEL_20;
        }
      }
    }
    goto LABEL_26;
  }
  v63 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801D3960, 2 * ((a2 - qword_1801D3958) >> 20));
  if ( v63 )
  {
    v9 = v63 - 1;
    if ( v9 != 2 )
    {
      goto LABEL_5;
    }
  }
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)Src + 8);
  v64 = *((_QWORD *)Src + 10);
  v65 = *((_QWORD *)Src + 9);
  if ( (v64 & 1) != 0 )
  {
    if ( !v65 )
    {
      goto LABEL_118;
    }
    v65 ^= (unsigned __int64)(Src + 72);
  }
  v66 = v64 & 1;
  if ( !v65 )
  {
    goto LABEL_118;
  }
  do
  {
    v67 = *(_QWORD *)(v65 + 24) & 0xFFFFFFFFFFFF0000uLL;
    if ( a2 >= v67 )
    {
      if ( a2 <= v67 )
      {
        break;
      }
      v68 = *(_QWORD *)(v65 + 8);
      if ( v66 && v68 )
      {
        v65 ^= v68;
        continue;
      }
LABEL_109:
      v65 = v68;
      continue;
    }
    v68 = *(_QWORD *)v65;
    if ( !v66 || !v68 )
    {
      goto LABEL_109;
    }
    v65 ^= v68;
  }
  while ( v65 );
  if ( v65 )
  {
    v102 = *(_QWORD *)(v65 + 32) & 1;
    v27 = (*(_QWORD *)(v65 + 32) & 0xFFFFFFFFFFFFF000uLL) - *(unsigned __int16 *)(v65 + 24);
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)Src + 8);
    v28 = v102;
    goto LABEL_20;
  }
LABEL_118:
  v27 = -1LL;
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)Src + 8);
  v28 = 0;
LABEL_20:
  if ( v27 != -1 )
  {
    v5 = v27;
    if ( v28 )
    {
      v29 = v27 + a2 + 16;
      if ( (v95 & 0x2000) == 0 )
      {
        v29 = v27 + a2;
      }
      v30 = (unsigned __int16 *)((v29 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
      if ( v30 )
      {
        v4 = *v30;
        v99 = *v30;
      }
    }
  }
LABEL_26:
  a3 = v100;
LABEL_27:
  if ( *((_DWORD *)Src + 4) != -571548178 )
  {
    LODWORD(v6) = RtlpFreeNTHeapInternal(Src, a2, a3);
    goto LABEL_55;
  }
  __writegsqword(0x1858u, (unsigned __int64)v8);
  v31 = *v8 & 0x20F0;
  if ( v31 )
  {
    if ( (v31 & 0x10) != 0 && *((_DWORD *)Src + 56) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
    {
      RtlpHpEnvAcquireGlobalLockSharedContended(v8, v31);
    }
    LODWORD(v6) = RtlpHpFreeHeapSlow((__int64)Src, a2, v31);
    goto LABEL_53;
  }
  if ( (_WORD)a2 )
  {
    v32 = (__int64)(Src + 320);
    goto LABEL_35;
  }
  v33 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801D3960, 2 * ((a2 - qword_1801D3958) >> 20));
  if ( !v33 || (_DWORD)v33 == 3 )
  {
    v6 = RtlpHpLargeFree((__int64)Src, a2) != 0;
    goto LABEL_53;
  }
  v32 = (__int64)(Src + 320);
  if ( (_DWORD)v33 == 2 )
  {
    v32 = (__int64)(Src + 512);
  }
LABEL_35:
  v34 = a2 & *(_QWORD *)v32;
  if ( RtlpHpHeapGlobals ^ v32 ^ *(_QWORD *)(v34 + 0x10) ^ v34 )
  {
    goto LABEL_59;
  }
  v35 = *(_BYTE *)(v32 + 8);
  v36 = v34 + 32 * ((unsigned __int64)(unsigned int)(a2 - v34) >> v35);
  v37 = -32LL * *(unsigned __int8 *)(v36 + 26) + v36;
  v38 = *(_BYTE *)(v37 + 24);
  v39 = v34 + ((__int64)(v37 - v34) >> 5 << v35);
  if ( v38 + (v39 == a2) != 11 )
  {
    v55 = (_WORD *)((*(_QWORD *)v32 & v37) + ((v37 - (*(_QWORD *)v32 & v37)) >> 5 << v35));
    if ( (v38 & 3) == 3 )
    {
      if ( (_WORD *)a2 == v55 )
      {
        goto LABEL_103;
      }
      if ( v38 == 15 )
      {
        if ( a2 > (unsigned __int64)v55 )
        {
          v56 = *(_QWORD *)(v32 + 32);
          v57 = a2 - 16;
          v58 = *(_BYTE *)(v56 + 4);
          if ( (v58 & 1) != 0 && (a2 & 0xFFF) == 0 )
          {
            v57 = a2 - 32;
          }
          if ( v55 )
          {
            goto LABEL_68;
          }
          v90 = v57;
          v91 = (RtlpHpHeapGlobals ^ *(_QWORD *)v57 ^ v57) >> 32;
          if ( (v91 & 0xFF0000) != 0 )
          {
            v92 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v57 + 8) ^ v57);
LABEL_152:
            v55 = (_WORD *)((v90 - (unsigned int)(v92 << 12)) & 0xFFFFFFFFFFFFF000uLL);
LABEL_68:
            if ( (((unsigned __int16)(v55[16] ^ v55[18]) ^ 0x2BED) & 0x7FFF) == 0 )
            {
              if ( ((RtlpHpHeapGlobals ^ *(_QWORD *)v57 ^ v57) & 0xFF000000000000LL) == 0 )
              {
                v54 = v57;
                v51 = *(_QWORD *)(v56 + 8) ^ v56;
                v53 = a2;
                v52 = 8;
                goto LABEL_61;
              }
              v69 = v56 + ((unsigned __int64)(unsigned __int16)v55[17] << 6);
              v70 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)*(_QWORD *)v57 ^ (unsigned int)v57) >> 16)) - 16;
              v71 = 0LL;
              if ( (v58 & 2) != 0 && v70 < 0x1000 )
              {
                v94 = (__int128 *)(v69 + 64);
                if ( *(_WORD *)(v69 + 64) < 0x20u )
                {
                  RtlpInterlockedPushEntrySList(v94, (_QWORD *)(v57 + 16));
LABEL_96:
                  v72 = *(_QWORD *)(v32 + 24);
                  if ( v70 < *(unsigned __int16 *)(v72 + 68) )
                  {
                    v73 = (unsigned int)RtlpLfhBucketIndexMap[(unsigned __int64)v70 >> 4] - 1;
                    do
                    {
                      v97 = *(_QWORD *)(v72 + 8 * v73 + 448);
                      v74 = v97;
                      v75 = v97;
                      if ( (v97 & 1) == 0 )
                      {
                        break;
                      }
                      if ( WORD1(v97) > 1u )
                      {
                        --WORD1(v97);
                        v75 = v97;
                      }
                    }
                    while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v72 + 8 * v73 + 448), v75, v74) != v74 );
                  }
                  goto LABEL_52;
                }
                LOBYTE(v71) = RtlpInterlockedFlushSList(v94);
              }
              *(_QWORD *)(v57 + 16) = v71;
              RtlpHpVsSlotFreeList(v56, (_RTL_SRWLOCK *)v69, (_QWORD *)(v57 + 16));
              goto LABEL_96;
            }
            v53 = (unsigned __int64)v55;
            v51 = *(_QWORD *)(v56 + 8) ^ v56;
            v52 = 18;
LABEL_60:
            v54 = 0LL;
LABEL_61:
            RtlpLogHeapFailure(v52, v51, v53, v54, 0LL, 0LL);
            LODWORD(v6) = 0;
            goto LABEL_52;
          }
          if ( (_WORD)v91 )
          {
            v90 = v57 - 16LL * (unsigned __int16)v91;
            v93 = (RtlpHpHeapGlobals ^ *(_QWORD *)v90 ^ v90) >> 32;
            if ( (v93 & 0xFF0000) != 0 )
            {
              v92 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v90 + 8) ^ v90);
              goto LABEL_152;
            }
            if ( (_WORD)v93 )
            {
              v90 -= 16LL * (unsigned __int16)v93;
              v92 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v90 + 8) ^ v90);
              goto LABEL_152;
            }
          }
          v92 = 0;
          goto LABEL_152;
        }
LABEL_103:
        RtlpHpSegPageRangeShrink(v32, v37, 0);
        goto LABEL_52;
      }
    }
LABEL_59:
    v51 = *(_QWORD *)(v32 + 56);
    v52 = 9;
    v53 = a2;
    goto LABEL_60;
  }
  v40 = *(_QWORD *)(v32 + 24);
  v41 = (((unsigned int)a2
        - (((unsigned int)qword_1801D2F48 ^ *(_DWORD *)(v39 + 40) ^ (unsigned int)(v39 >> 12)) >> 16)
        - (unsigned int)v39)
       * (unsigned __int64)*(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(v39 + 44) << 6) + v40 + 72)) >> 32;
  if ( (_DWORD)a2
     - (((unsigned int)qword_1801D2F48 ^ *(_DWORD *)(v39 + 40) ^ (unsigned int)(v39 >> 12)) >> 16)
     - (_DWORD)v39 != (_DWORD)v41 * (unsigned __int16)(qword_1801D2F48 ^ *(_WORD *)(v39 + 40) ^ (v39 >> 12)) )
  {
    LODWORD(v6) = 0;
    goto LABEL_52;
  }
  v42 = *(unsigned __int16 *)(v40 + 76);
  if ( v42 < 0x40 )
  {
    v43 = __readgsqword(8 * v42 + 5248);
    goto LABEL_40;
  }
  TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
  if ( !TlsExpansionSlots )
  {
    goto LABEL_129;
  }
  v43 = (unsigned __int64)TlsExpansionSlots[v42 - 64];
LABEL_40:
  if ( !v43 )
  {
LABEL_129:
    LOWORD(v43) = (unsigned __int16)RtlpHpLfhThreadDataInitializeSet(v40);
  }
  if ( (_WORD)v43 == *(_WORD *)(v39 + 46) && *(_BYTE *)(v39 + 22) != 1 )
  {
    v76 = *(_QWORD *)(v39 + 8 * (v41 >> 5) + 64);
    v77 = __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v41 & 0x1F);
    v44 = v41;
    *(_QWORD *)(v39 + 8 * (v41 >> 5) + 64) = v76 & v77;
    if ( ((unsigned int)v76 & ~(_DWORD)v77) != 0 )
    {
      ++*(_WORD *)(v39 + 32);
      goto LABEL_52;
    }
LABEL_74:
    RtlpLogHeapFailure(17, *(_QWORD *)v40, a2, v39, v44, 0LL);
    LODWORD(v6) = 0;
    goto LABEL_52;
  }
  v44 = v41;
  v45 = *(unsigned int *)(v39 + 8 * (v41 >> 5) + 64);
  if ( !_bittest64(&v45, v41 & 0x1F) )
  {
    goto LABEL_74;
  }
  v46 = *(_QWORD *)(v39 + 16);
  do
  {
    v98 = HIDWORD(v46);
    v96 = v46;
    if ( BYTE6(v46) == 1 )
    {
      BYTE6(v96) = 2;
    }
    if ( a2 )
    {
      v47 = *(_QWORD *)(v40 + 80);
      *(_WORD *)a2 = v46;
      LOWORD(v96) = v41 + 1;
      *(_DWORD *)(a2 + 8) = a2 ^ HIDWORD(v47) ^ __ROL4__(*(_DWORD *)a2 ^ v47, v46);
    }
    WORD1(v96) = WORD1(v46) + 1;
    v48 = (unsigned __int64)*(unsigned __int16 *)(v39 + 44) << 6;
    v49 = v46;
    v46 = _InterlockedCompareExchange64((volatile signed __int64 *)(v39 + 16), v96, v46);
  }
  while ( v49 != v46 );
  if ( !*(_BYTE *)(v48 + v40 + 92) )
  {
    *(_BYTE *)(v48 + v40 + 92) = 1;
    if ( !(_DWORD)qword_1801D3300 )
    {
      if ( Timer )
      {
        if ( !byte_1801D7928 && !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, 0) )
        {
          TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
          if ( (RtlpHpHeapFeatures & 8) != 0 )
          {
            RtlpHpTlLogGCScheduled(v85, v84, v86, v87);
          }
        }
      }
    }
  }
  if ( BYTE2(v98) == 1 )
  {
    v78 = v40 + ((unsigned __int16)v98 << 6);
    _m_prefetchw((const void *)(v78 + 8));
    v79 = *(_QWORD *)(v78 + 8);
    v80 = *(_QWORD *)(v39 + 24);
    *(_QWORD *)(v39 + 24) = v80 & 0xFFF | (v79 - (v79 & 0xFFF));
    v82 = v79;
    v81 = _InterlockedCompareExchange64((volatile signed __int64 *)(v78 + 8), v39 | v79 & 0xFFF, v79);
    if ( v82 != v81 )
    {
      do
      {
        v83 = v81;
        *(_QWORD *)(v39 + 24) = v80 ^ (v80 ^ v81) & 0xFFFFFFFFFFFFF000uLL;
        v81 = _InterlockedCompareExchange64((volatile signed __int64 *)(v78 + 8), v39 | v81 & 0xFFF, v81);
      }
      while ( v81 != v83 );
    }
  }
LABEL_52:
  v4 = v99;
LABEL_53:
  __writegsqword(0x1858u, 0LL);
  if ( !(_DWORD)v6 )
  {
    v89 = NtCurrentTeb();
    v89->LastStatusValue = -1073741811;
    v89->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
  }
LABEL_55:
  if ( (_DWORD)v6 && v4 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(qword_1801D8C58 + 8LL * v4 - 8) + 32LL), -v5);
  }
  return (unsigned int)v6;
}
