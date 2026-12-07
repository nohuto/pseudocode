/*
 * XREFs of RtlpHpAllocateHeap
 * Callers:
 *     ExAllocateHeapPages
 * Callees:
 *     RtlHeapZero
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpLargeAlloc
 *     RtlpHpLfhBucketCheckAndUpdate
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpVsContextAllocate
 */

_OWORD *__fastcall RtlpHpAllocateHeap(__int64 a1, unsigned __int64 a2, __int16 a3)
{
  int v4; // edi
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r13
  _OWORD *Slow; // r12
  unsigned __int64 v9; // r10
  unsigned int v10; // r8d
  __int64 v11; // rbp
  unsigned int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rbp
  unsigned __int64 v15; // rbx
  int v16; // r8d
  unsigned __int16 *v17; // rbp
  signed __int64 i; // rbx
  signed __int64 v19; // rax
  struct _KTHREAD *CurrentThread; // r9
  unsigned __int64 v21; // r11
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int64 v23; // rdx
  unsigned int v24; // r10d
  char *v25; // r8
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  _QWORD *v28; // r9
  _QWORD *v29; // r8
  signed __int64 v34; // rax
  unsigned int v35; // ecx
  unsigned int v36; // r8d
  int v37; // eax
  _OWORD *v38; // rax
  unsigned int v39; // ebx
  int v40; // r8d
  signed __int64 v44; // rax
  unsigned __int64 v45; // rcx
  unsigned __int64 v46; // rdx
  unsigned __int64 v48; // rax
  unsigned int v49; // eax
  __int64 v51; // rax
  unsigned __int64 v52; // r11
  struct _KTHREAD *v53; // r9
  __int64 v54; // r10
  struct _LIST_ENTRY *v55; // rcx
  unsigned __int64 v56; // rdx
  char *v57; // r8
  unsigned __int64 v58; // rdx
  unsigned __int64 v59; // r9
  _QWORD *v60; // r10
  _QWORD *v61; // rdx
  int v65; // edx
  char v66; // dl
  unsigned __int64 v67; // rdx
  signed __int64 v68; // rtt
  unsigned __int64 v70; // r9
  signed __int64 v71; // rax
  __int64 v72; // r10
  signed __int64 v73; // rax
  signed __int64 v74; // rtt
  signed __int64 v75; // r8
  int v76; // [rsp+20h] [rbp-78h]
  unsigned int v77; // [rsp+24h] [rbp-74h]
  unsigned int v78; // [rsp+24h] [rbp-74h]
  int v79; // [rsp+28h] [rbp-70h]
  unsigned int v80; // [rsp+28h] [rbp-70h]
  signed __int64 v81; // [rsp+28h] [rbp-70h]
  int v82; // [rsp+38h] [rbp-60h]
  int v83; // [rsp+40h] [rbp-58h]
  int v84; // [rsp+44h] [rbp-54h]
  _QWORD *v85; // [rsp+48h] [rbp-50h]
  _OWORD *v86; // [rsp+48h] [rbp-50h]
  unsigned int v87; // [rsp+B0h] [rbp+18h]
  unsigned __int8 v88; // [rsp+B0h] [rbp+18h]
  int v89; // [rsp+B0h] [rbp+18h]
  unsigned __int8 v90; // [rsp+BCh] [rbp+24h]

  v4 = a3 & 0x2FFA;
  if ( (a3 & 0x2FF8) == 0 )
  {
    v6 = a2;
    if ( a2 <= 1 )
    {
      v6 = 1LL;
    }
    if ( v6 < *(unsigned __int16 *)(a1 + 900) )
    {
      v7 = a1 + 832;
      Slow = 0LL;
      v9 = ((unsigned __int64)*(unsigned int *)(a1 + 908) >> 4) & 0x1FF;
      v10 = (*(_DWORD *)(a1 + 908) >> 13) & 0x3FFFF;
      v11 = (unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned int)(v6 + 15) >> 4)) - 1;
      _BitScanReverse(&v12, v10);
      v87 = *((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned int)(v6 + 15) >> 4)) - 1;
      v13 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v12 - 2)
                                  + 8LL * (v10 ^ (1 << v12))
                                  + 8)
                      + 8 * v9);
      if ( !v13 )
      {
        v13 = RtlpHpLfhThreadDataInitializeSet(v7);
      }
      v14 = 2 * v11;
      v15 = v7 + ((unsigned __int16)v13 << 6);
      v90 = BYTE4(v13);
      v16 = *(unsigned __int16 *)(v15 + v14);
      if ( *(_WORD *)(v15 + v14) )
      {
LABEL_8:
        v17 = (unsigned __int16 *)(v7 + (unsigned int)(v16 << 6));
        if ( !v17[2] )
        {
          v82 = 0;
          _m_prefetchw(v17 + 28);
          for ( i = *((_QWORD *)v17 + 7); ; i = v19 )
          {
            if ( (i & 0xFFF) == 0 )
            {
              goto LABEL_47;
            }
            v19 = _InterlockedCompareExchange64((volatile signed __int64 *)v17 + 7, i - 1, i);
            if ( i == v19 )
            {
              break;
            }
            v82 = 1;
          }
          CurrentThread = KeGetCurrentThread();
          v21 = i & 0xFFFFFFFFFFFFF000uLL;
          Blink = CurrentThread[1].SchedulerApc.ApcListEntry.Blink;
          v23 = (unsigned __int64)CurrentThread[1].SchedulerApc.Reserved[0];
          v79 = qword_140E28488 ^ *(_DWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((i & 0xFFFFFFFFFFFFF000uLL) >> 12);
          v24 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18) - 8;
          v25 = (char *)Blink + v23;
          v83 = (unsigned __int16)v79;
          v26 = (unsigned __int64)Blink ^ v23;
          v76 = BYTE4(v25);
          CurrentThread[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v26 ^ (v26 << 16) ^ __ROL8__(Blink, 24));
          v27 = (i & 0xFFFFFFFFFFFFF000uLL) + 64;
          CurrentThread[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v26, 37);
          v77 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x32);
          v88 = *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x27);
          v28 = (_QWORD *)(v27 + 8 * (v24 - 1LL));
          v29 = (_QWORD *)(v27 + 8LL * *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24));
          v85 = v28;
LABEL_13:
          while ( 1 )
          {
            _RDX = ~*v29;
            if ( *v29 != -1LL )
            {
              break;
            }
            if ( v29 == v28 )
            {
LABEL_50:
              v29 = (_QWORD *)v27;
            }
            else
            {
              ++v29;
            }
          }
          while ( 1 )
          {
            if ( (qword_140E284A8 & 4) != 0 )
            {
              _RAX = 1LL << ((unsigned __int16)(v76 * __popcnt(_RDX)) >> 8);
              __asm
              {
                pdep    r9, rax, rdx
                tzcnt   r10, r9
              }
            }
            else
            {
              if ( v29 == v28 || v77 != 64 )
              {
                __asm { tzcnt   rcx, rdx }
                _BitScanReverse64(&v48, _RDX);
                v49 = v48 - _RCX + 1;
                if ( v77 < v49 )
                {
                  v49 = v77;
                }
                v76 = _RCX + ((v76 * v49) >> 8);
                _RDX = __ROR8__(_RDX, v76);
                __asm { tzcnt   r10, rdx }
                LODWORD(_R10) = v76 + _R10;
              }
              else
              {
                _RDX = __ROR8__(_RDX, v76);
                __asm { tzcnt   r10, rdx }
                LODWORD(_R10) = ((_BYTE)v76 + (_BYTE)_R10) & 0x3F;
              }
              _R9 = 1LL << _R10;
            }
            _m_prefetchw(v29);
            v34 = _InterlockedOr64(v29, _R9);
            if ( (_R9 & v34) == 0 )
            {
              break;
            }
            v28 = v85;
            _RDX = ~v34;
            if ( v34 == -1 )
            {
              v27 = v21 + 64;
              if ( v29 == v85 )
              {
                goto LABEL_50;
              }
              ++v29;
              goto LABEL_13;
            }
          }
          v35 = _R10 + 8 * ((_DWORD)v29 - (v21 + 64));
          *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24) = v35 >> 6;
          v78 = v35;
          v36 = HIWORD(v79) + v35 * (unsigned __int16)v79;
          v80 = v36;
          if ( v88 <= 1u )
          {
            if ( v35 > *(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x30) )
            {
              RtlpHpLfhSubsegmentPrefetch(v7, i & 0xFFFFFFFFFFFFF000uLL, v36, v83);
              v21 = v46;
            }
          }
          else
          {
            v37 = RtlpHpLfhSubsegmentCommitBlock(v7, i & 0xFFFFFFFFFFFFF000uLL, v36);
            v21 = i & 0xFFFFFFFFFFFFF000uLL;
            if ( v37 < 0 )
            {
              v38 = 0LL;
              if ( v78 != -1 )
              {
                _InterlockedAnd64(
                  (volatile signed __int64 *)((i & 0xFFFFFFFFFFFFF000uLL) + 8LL * (v78 >> 6) + 64),
                  __ROL8__(-2LL, v78 & 0x3F));
                goto LABEL_44;
              }
LABEL_25:
              Slow = v38;
              if ( v38 )
              {
LABEL_26:
                if ( v82 )
                {
                  RtlpHpLfhBucketUpdateAffinityMapping(
                    v7,
                    (volatile signed __int8 *)(v7 + ((unsigned __int64)v17[1] << 6)));
                }
                goto LABEL_28;
              }
LABEL_44:
              v44 = *(_QWORD *)(v21 + 16);
              do
              {
                v81 = v44;
                v66 = BYTE6(v44);
                v84 = HIDWORD(v44);
                if ( BYTE6(v44) == 1 )
                {
                  v66 = 2;
                }
                WORD1(v81) = WORD1(v44) + 1;
                BYTE6(v81) = v66;
                v67 = (unsigned __int64)*(unsigned __int16 *)(v21 + 44) << 6;
                v68 = v44;
                v44 = _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 16), v81, v44);
              }
              while ( v68 != v44 );
              if ( !*(_BYTE *)(v67 + v7 + 92) )
              {
                *(_BYTE *)(v67 + v7 + 92) = 1;
                if ( !(BYTE1(**(_QWORD **)(*(_QWORD *)v7 + 56LL)) == 1 ? ExpHpGCScheduledNonPaged : ExpHpGCScheduledPaged) )
                {
                  RtlpHpEnvCompactionSchedule(*(_QWORD *)(*(_QWORD *)v7 + 56LL));
                  v21 = i & 0xFFFFFFFFFFFFF000uLL;
                }
              }
              if ( BYTE2(v84) == 1 )
              {
                v70 = v7 + ((unsigned __int16)v84 << 6);
                _m_prefetchw((const void *)(v70 + 8));
                v71 = *(_QWORD *)(v70 + 8);
                v72 = *(_DWORD *)(v21 + 24) & 0xFFF;
                *(_QWORD *)(v21 + 24) = (v71 - (v71 & 0xFFF)) | v72;
                v74 = v71;
                v73 = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(v70 + 8),
                        v71 ^ (i ^ v71) & 0xFFFFFFFFFFFFF000uLL,
                        v71);
                if ( v74 != v73 )
                {
                  do
                  {
                    v75 = v73;
                    *(_QWORD *)(v21 + 24) = (v73 - (v73 & 0xFFF)) | v72;
                    v73 = _InterlockedCompareExchange64(
                            (volatile signed __int64 *)(v70 + 8),
                            v73 ^ (i ^ v73) & 0xFFFFFFFFFFFFF000uLL,
                            v73);
                  }
                  while ( v73 != v75 );
                }
              }
              goto LABEL_26;
            }
            v36 = v80;
          }
          v38 = (_OWORD *)(v21 + v36);
          v86 = v38;
          if ( (v4 & 2) != 0 )
          {
            RtlHeapZero((_OWORD *)(v21 + v36), ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
            v21 = i & 0xFFFFFFFFFFFFF000uLL;
            v38 = v86;
          }
          goto LABEL_25;
        }
        v51 = *((_QWORD *)v17 + 7);
        if ( (v51 & 0xFFF) != 0 )
        {
          v52 = v51 & 0xFFFFFFFFFFFFF000uLL;
          *((_QWORD *)v17 + 7) = v51 - 1;
          v53 = KeGetCurrentThread();
          v54 = (unsigned int)*(unsigned __int8 *)((v51 & 0xFFFFFFFFFFFFF000uLL) + 0x18) - 8;
          v55 = v53[1].SchedulerApc.ApcListEntry.Blink;
          v56 = (unsigned __int64)v53[1].SchedulerApc.Reserved[0];
          v89 = qword_140E28488 ^ *(_DWORD *)((v51 & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((v51 & 0xFFFFFFFFFFFFF000uLL) >> 12);
          v57 = (char *)v55 + v56;
          v58 = (unsigned __int64)v55 ^ v56;
          v53[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v58, 37);
          v53[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v58 ^ (v58 << 16) ^ __ROL8__(v55, 24));
          v59 = (v51 & 0xFFFFFFFFFFFFF000uLL) + 64;
          v60 = (_QWORD *)(v59 + 8 * (v54 - 1));
          v61 = (_QWORD *)(v59 + 8LL * *(unsigned __int8 *)((v51 & 0xFFFFFFFFFFFFF000uLL) + 0x24));
          while ( *v61 == -1LL )
          {
            if ( v61 == v60 )
            {
              v61 = (_QWORD *)((v51 & 0xFFFFFFFFFFFFF000uLL) + 64);
            }
            else
            {
              ++v61;
            }
          }
          _RAX = 1LL << ((unsigned __int16)(BYTE4(v57) * (unsigned __int16)__popcnt(~*v61)) >> 8);
          __asm { pdep    rcx, rax, rcx }
          __asm { tzcnt   rax, rcx }
          *v61 |= _RCX;
          v65 = (_DWORD)v61 - v59;
          *(_BYTE *)(v52 + 36) = (unsigned int)(_RAX + 8 * v65) >> 6;
          Slow = (_OWORD *)(v52 + ((_DWORD)_RAX + 8 * v65) * (unsigned __int16)v89 + (unsigned int)HIWORD(v89));
          if ( (v4 & 2) != 0 )
          {
            v39 = a2;
            RtlHeapZero(Slow, ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
          }
          else
          {
LABEL_28:
            v39 = a2;
          }
        }
        else
        {
LABEL_47:
          v39 = a2;
          Slow = RtlpHpLfhSlotAllocateSlow(v7, (__int64)v17, a2, v4);
        }
        v40 = v6;
        if ( Slow != (_OWORD *)-1LL )
        {
          return Slow;
        }
LABEL_35:
        if ( v6 <= 0x20000 )
        {
          return RtlpHpVsContextAllocate((unsigned __int16 *)(a1 + 704), v39, v40, v4);
        }
        if ( v6 <= *(unsigned int *)(a1 + 528) )
        {
          return RtlpHpAllocateHeapBackend(a1, a2, v6, v4);
        }
        return RtlpHpLargeAlloc((__int128 *)a1, a2, v6, v4);
      }
      if ( RtlpHpLfhBucketCheckAndUpdate(v7, v87) )
      {
        v45 = v7 + ((unsigned __int64)v90 << 8) + 1472;
        v16 = *(unsigned __int16 *)(v45 + v14);
        if ( v15 != v45 )
        {
          *(_WORD *)(v15 + v14) = *(_WORD *)(v45 + v14);
        }
        goto LABEL_8;
      }
    }
    v39 = a2;
    v40 = v6;
    goto LABEL_35;
  }
  return (_OWORD *)RtlpHpAllocateHeapSlow(a1, a2, a3 & 0x2FFA);
}
