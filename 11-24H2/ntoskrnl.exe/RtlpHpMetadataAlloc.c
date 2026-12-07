/*
 * XREFs of RtlpHpMetadataAlloc
 * Callers:
 *     ExpPrivatePoolCreate
 *     ExpSecurePoolCreate
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpHeapAllocate
 *     RtlpHpLargeAlloc
 * Callees:
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpEnvCompactionIsScheduled
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpEnvTlsGetValue
 *     RtlpHpLargeAlloc
 *     RtlpHpLfhBucketCheckAndUpdate
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpSegAlloc
 *     RtlpHpVsContextAllocate
 *     RtlpLogHeapAllocateEvent
 *     RtlRunOnceExecuteOnce
 */

_OWORD *__fastcall RtlpHpMetadataAlloc(unsigned __int64 a1, unsigned __int64 a2, int a3, unsigned __int64 *a4)
{
  _OWORD *Slow; // rbx
  _RTL_RUN_ONCE *v8; // r15
  __int64 Value; // r15
  int v10; // r13d
  int v11; // esi
  __int64 v13; // r14
  unsigned int v14; // r12d
  __int64 v15; // rax
  __int64 v16; // rsi
  int v17; // r8d
  __int64 v18; // rbp
  signed __int64 i; // rsi
  signed __int64 v20; // rax
  unsigned int v21; // r8d
  unsigned __int64 v22; // rsi
  struct _KTHREAD *v23; // r9
  struct _LIST_ENTRY *v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int64 v27; // rdx
  __int64 v28; // r13
  int v29; // r12d
  _QWORD *v30; // rcx
  unsigned int v31; // r9d
  __int64 v32; // r13
  _QWORD *v33; // rdx
  _OWORD *v35; // r12
  unsigned int v36; // edx
  _OWORD *HeapBackend; // rax
  unsigned __int64 v38; // rcx
  int v39; // r8d
  __int64 v40; // rax
  signed __int64 v41; // rax
  unsigned __int64 v42; // r11
  struct _KTHREAD *CurrentThread; // r9
  __int64 v44; // r10
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int64 v46; // rdx
  __int64 v47; // r8
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // r9
  _QWORD *v50; // r10
  _QWORD *v51; // rdx
  int v55; // edx
  unsigned __int64 v59; // rax
  unsigned int v60; // eax
  signed __int64 v64; // rax
  unsigned int v65; // r13d
  __int64 v66; // r12
  char v67; // dl
  unsigned __int64 v68; // rdx
  signed __int64 v69; // rtt
  __int64 v70; // r9
  signed __int64 v71; // rax
  unsigned __int64 v72; // r10
  signed __int64 v73; // rax
  signed __int64 v74; // rtt
  signed __int64 v75; // r8
  unsigned int v76; // [rsp+30h] [rbp-68h]
  int v77; // [rsp+34h] [rbp-64h]
  int v78; // [rsp+38h] [rbp-60h]
  int v79; // [rsp+3Ch] [rbp-5Ch]
  unsigned __int64 *v80; // [rsp+48h] [rbp-50h]
  unsigned __int64 v81; // [rsp+50h] [rbp-48h]
  __int128 Parameter; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int8 v83; // [rsp+B8h] [rbp+20h]
  int v84; // [rsp+B8h] [rbp+20h]
  signed __int64 v85; // [rsp+B8h] [rbp+20h]
  __int64 v86; // [rsp+B8h] [rbp+20h]
  unsigned __int8 v87; // [rsp+BCh] [rbp+24h]

  Slow = 0LL;
  v81 = *a4;
  BYTE3(v81) = 0;
  v8 = (_RTL_RUN_ONCE *)&qword_140E6BF98[2 * (unsigned int)dword_14001E938[(unsigned __int8)BYTE1(*a4)]];
  BYTE1(v81) = dword_14001E938[(unsigned __int8)BYTE1(*a4)];
  Parameter = v81;
  if ( !v8->Value && RtlRunOnceExecuteOnce(v8 + 1, RtlpHpMetadataHeapCreate, &Parameter, 0LL) < 0 )
  {
    return Slow;
  }
  Value = v8->Value;
  v10 = 3;
  if ( !a3 )
  {
    if ( a1 < *(unsigned __int16 *)(Value + 900) )
    {
      v13 = Value + 832;
      v14 = *((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned int)(a1 + 15) >> 4)) - 1;
      v15 = RtlpHpEnvTlsGetValue(*(_DWORD *)(Value + 908));
      if ( !v15 )
      {
        v15 = RtlpHpLfhThreadDataInitializeSet(Value + 832);
      }
      v16 = v13 + ((unsigned __int16)v15 << 6);
      v87 = BYTE4(v15);
      v17 = *(unsigned __int16 *)(v16 + 2LL * v14);
      if ( *(_WORD *)(v16 + 2LL * v14) )
      {
        goto LABEL_12;
      }
      if ( RtlpHpLfhBucketCheckAndUpdate(Value + 832, v14) )
      {
        v38 = v13 + ((unsigned __int64)v87 << 8) + 1472;
        v17 = *(unsigned __int16 *)(v38 + 2LL * v14);
        if ( v16 != v38 )
        {
          *(_WORD *)(v16 + 2LL * v14) = *(_WORD *)(v38 + 2LL * v14);
        }
LABEL_12:
        v18 = v13 + (unsigned int)(v17 << 6);
        if ( *(_WORD *)(v18 + 4) )
        {
          v40 = *(_QWORD *)(v18 + 56);
          if ( (v40 & 0xFFF) != 0 )
          {
            v42 = v40 & 0xFFFFFFFFFFFFF000uLL;
            *(_QWORD *)(v18 + 56) = v40 - 1;
            CurrentThread = KeGetCurrentThread();
            v44 = (unsigned int)*(unsigned __int8 *)((v40 & 0xFFFFFFFFFFFFF000uLL) + 0x18) - 8;
            Blink = CurrentThread[1].SchedulerApc.ApcListEntry.Blink;
            v46 = (unsigned __int64)CurrentThread[1].SchedulerApc.Reserved[0];
            v84 = qword_140E28388 ^ *(_DWORD *)((v40 & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((v40 & 0xFFFFFFFFFFFFF000uLL) >> 12);
            v47 = (__int64)Blink + v46;
            v48 = (unsigned __int64)Blink ^ v46;
            CurrentThread[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v48, 37);
            CurrentThread[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v48 ^ (v48 << 16) ^ __ROL8__(Blink, 24));
            v49 = (v40 & 0xFFFFFFFFFFFFF000uLL) + 64;
            v50 = (_QWORD *)(v49 + 8 * (v44 - 1));
            v51 = (_QWORD *)(v49 + 8LL * *(unsigned __int8 *)((v40 & 0xFFFFFFFFFFFFF000uLL) + 0x24));
            while ( *v51 == -1LL )
            {
              if ( v51 == v50 )
              {
                v51 = (_QWORD *)((v40 & 0xFFFFFFFFFFFFF000uLL) + 64);
              }
              else
              {
                ++v51;
              }
            }
            _RAX = 1LL << ((unsigned __int16)(BYTE4(v47) * (unsigned __int16)__popcnt(~*v51)) >> 8);
            __asm { pdep    rcx, rax, rcx }
            __asm { tzcnt   rax, rcx }
            *v51 |= _RCX;
            v55 = (_DWORD)v51 - v49;
            *(_BYTE *)(v42 + 36) = (unsigned int)(_RAX + 8 * v55) >> 6;
            Slow = (_OWORD *)(v42 + ((_DWORD)_RAX + 8 * v55) * (unsigned __int16)v84 + (unsigned int)HIWORD(v84));
            v10 = 3;
          }
          else
          {
            Slow = RtlpHpLfhSlotAllocateSlow(Value + 832, v18, a1, 0);
          }
          goto LABEL_27;
        }
        v77 = 0;
        _m_prefetchw((const void *)(v18 + 56));
        for ( i = *(_QWORD *)(v18 + 56); (i & 0xFFF) != 0; i = v20 )
        {
          v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 56), i - 1, i);
          if ( i == v20 )
          {
            v21 = a1;
            v22 = i & 0xFFFFFFFFFFFFF000uLL;
            if ( v22 )
            {
              v23 = KeGetCurrentThread();
              v24 = v23[1].SchedulerApc.ApcListEntry.Blink;
              v25 = (unsigned __int64)v23[1].SchedulerApc.Reserved[0];
              v78 = qword_140E28388 ^ *(_DWORD *)(v22 + 40) ^ (v22 >> 12);
              v26 = (__int64)v24 + v25;
              v27 = (unsigned __int64)v24 ^ v25;
              v80 = (unsigned __int64 *)(v22 + 24);
              v28 = (unsigned int)*(unsigned __int8 *)(v22 + 24) - 8;
              v29 = BYTE4(v26);
              v23[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v27 ^ (v27 << 16) ^ __ROL8__(v24, 24));
              v30 = (_QWORD *)(v22 + 64);
              v23[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v27, 37);
              v31 = *(unsigned __int8 *)(v22 + 50);
              v83 = *(_BYTE *)(v22 + 39);
              v32 = v22 + 64 + 8 * (v28 - 1);
              v76 = v31;
              v33 = (_QWORD *)(v22 + 64 + 8LL * *(unsigned __int8 *)(v22 + 36));
              while ( 1 )
              {
                _R8 = ~*v33;
                if ( *v33 != -1LL )
                {
                  break;
                }
LABEL_66:
                if ( v33 == (_QWORD *)v32 )
                {
                  v33 = v30;
                }
                else
                {
                  ++v33;
                }
              }
              while ( 1 )
              {
                if ( (qword_140E283A8 & 4) != 0 )
                {
                  _RAX = 1LL << ((unsigned __int16)(v29 * __popcnt(_R8)) >> 8);
                  __asm
                  {
                    pdep    r10, rax, r8
                    tzcnt   r9, r10
                  }
                }
                else
                {
                  if ( v33 == (_QWORD *)v32 || v31 != 64 )
                  {
                    __asm { tzcnt   rcx, r8 }
                    _BitScanReverse64(&v59, _R8);
                    v60 = v59 - _RCX + 1;
                    if ( v31 < v60 )
                    {
                      v60 = v31;
                    }
                    v29 = _RCX + ((v60 * v29) >> 8);
                    _R8 = __ROR8__(_R8, v29);
                    __asm { tzcnt   r9, r8 }
                    LODWORD(_R9) = v29 + _R9;
                  }
                  else
                  {
                    _R8 = __ROR8__(_R8, v29);
                    __asm { tzcnt   r9, r8 }
                    LODWORD(_R9) = ((_BYTE)v29 + (_BYTE)_R9) & 0x3F;
                  }
                  _R10 = 1LL << _R9;
                }
                _m_prefetchw(v33);
                v64 = _InterlockedOr64(v33, _R10);
                if ( (_R10 & v64) == 0 )
                {
                  break;
                }
                v31 = v76;
                _R8 = ~v64;
                if ( v64 == -1 )
                {
                  v30 = (_QWORD *)(v22 + 64);
                  goto LABEL_66;
                }
              }
              v65 = _R9 + 8 * ((_DWORD)v33 - (v22 + 64));
              *(_BYTE *)(v22 + 36) = v65 >> 6;
              v66 = HIWORD(v78) + v65 * (unsigned __int16)v78;
              if ( v83 <= 1u )
              {
                if ( v65 > *(unsigned __int16 *)(v22 + 48) )
                {
                  RtlpHpLfhSubsegmentPrefetch(Value + 832, v22, v66, (unsigned __int16)v78);
                }
              }
              else if ( (int)RtlpHpLfhSubsegmentCommitBlock(Value + 832, v22, v66) < 0 )
              {
                v35 = 0LL;
                if ( v65 != -1 )
                {
                  _InterlockedAnd64(
                    (volatile signed __int64 *)(v22 + 8LL * (v65 >> 6) + 64),
                    __ROL8__(-2LL, v65 & 0x3F));
                  goto LABEL_45;
                }
LABEL_22:
                if ( !v35 )
                {
LABEL_45:
                  v41 = *(_QWORD *)(v22 + 16);
                  do
                  {
                    v85 = v41;
                    v67 = BYTE6(v41);
                    v79 = HIDWORD(v41);
                    if ( BYTE6(v41) == 1 )
                    {
                      v67 = 2;
                    }
                    WORD1(v85) = WORD1(v41) + 1;
                    BYTE6(v85) = v67;
                    v68 = (unsigned __int64)*(unsigned __int16 *)(v22 + 44) << 6;
                    v69 = v41;
                    v41 = _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 16), v85, v41);
                  }
                  while ( v69 != v41 );
                  if ( !*(_BYTE *)(v68 + v13 + 92) )
                  {
                    *(_BYTE *)(v68 + v13 + 92) = 1;
                    v86 = *(_QWORD *)v13;
                    if ( !(unsigned int)RtlpHpEnvCompactionIsScheduled(*(_QWORD **)(*(_QWORD *)v13 + 56LL)) )
                    {
                      RtlpHpEnvCompactionSchedule(*(_QWORD *)(v86 + 56));
                    }
                  }
                  if ( BYTE2(v79) == 1 )
                  {
                    v70 = v13 + ((unsigned __int16)v79 << 6);
                    _m_prefetchw((const void *)(v70 + 8));
                    v71 = *(_QWORD *)(v70 + 8);
                    v72 = *v80;
                    *v80 ^= (v71 ^ *v80) & 0xFFFFFFFFFFFFF000uLL;
                    v74 = v71;
                    v73 = _InterlockedCompareExchange64((volatile signed __int64 *)(v70 + 8), v71 & 0xFFF | v22, v71);
                    if ( v74 != v73 )
                    {
                      do
                      {
                        v75 = v73;
                        *v80 = v72 ^ (v73 ^ v72) & 0xFFFFFFFFFFFFF000uLL;
                        v73 = _InterlockedCompareExchange64(
                                (volatile signed __int64 *)(v70 + 8),
                                v73 & 0xFFF | v22,
                                v73);
                      }
                      while ( v73 != v75 );
                      v13 = Value + 832;
                    }
                  }
                }
                if ( v77 )
                {
                  RtlpHpLfhBucketUpdateAffinityMapping(
                    v13,
                    (volatile signed __int8 *)(v13 + ((unsigned __int64)*(unsigned __int16 *)(v18 + 2) << 6)));
                }
                v10 = 3;
LABEL_26:
                Slow = v35;
LABEL_27:
                v36 = a1;
                if ( Slow != (_OWORD *)-1LL )
                {
                  v10 = 2;
                  goto LABEL_5;
                }
LABEL_28:
                if ( a1 > 0x20000 )
                {
                  if ( a1 <= *(unsigned int *)(Value + 528) )
                  {
                    HeapBackend = RtlpHpAllocateHeapBackend(Value, a1, a1, 0);
                  }
                  else
                  {
                    HeapBackend = (_OWORD *)RtlpHpLargeAlloc(Value, a1, a1, 0LL);
                  }
LABEL_31:
                  Slow = HeapBackend;
                  goto LABEL_5;
                }
                v39 = v36;
LABEL_41:
                HeapBackend = RtlpHpVsContextAllocate((unsigned __int16 *)(Value + 704), v36, v39, 0);
                goto LABEL_31;
              }
              v35 = (_OWORD *)(v22 + v66);
              goto LABEL_22;
            }
LABEL_21:
            v35 = RtlpHpLfhSlotAllocateSlow(Value + 832, v18, v21, 0);
            goto LABEL_26;
          }
          v77 = 1;
        }
        v21 = a1;
        goto LABEL_21;
      }
    }
    v36 = a1;
    goto LABEL_28;
  }
  v11 = a3 - 1;
  if ( !v11 )
  {
    HeapBackend = RtlpHpSegAlloc(
                    Value + (*(unsigned int *)(Value + 336) < a1 ? 512LL : 320LL),
                    a1,
                    a1,
                    a2,
                    a2 < a1 ? 0x4000000 : 0);
    goto LABEL_31;
  }
  if ( v11 == 1 )
  {
    v39 = a2;
    v36 = a2;
    goto LABEL_41;
  }
LABEL_5:
  if ( (*(_DWORD *)(Value + 20) & 0x80u) != 0 )
  {
    RtlpLogHeapAllocateEvent(Value, (__int64)Slow, a1, v10);
  }
  return Slow;
}
