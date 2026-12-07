/*
 * XREFs of RtlpHpAllocateHeapSlow
 * Callers:
 *     RtlpHpAllocateHeap
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlHeapZero
 *     RtlpCallInterceptRoutine
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpCalculateAllocSize
 *     RtlpHpEnvCompactionIsScheduled
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpEnvTlsGetValue
 *     RtlpHpExtrasAppend
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeFree
 *     RtlpHpLfhBucketCheckAndUpdate
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpSegFreeInternal
 *     RtlpHpVsContextAllocate
 *     RtlpLogHeapAllocateEvent
 *     RtlpLogHeapFailure
 */

unsigned __int64 __fastcall RtlpHpAllocateHeapSlow(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 Slow; // rbx
  int v5; // r9d
  unsigned __int64 v7; // rax
  int v8; // ecx
  unsigned __int64 v9; // rax
  int v10; // r9d
  int v11; // r15d
  unsigned __int64 v12; // r13
  __int64 v13; // r14
  unsigned int v14; // ebp
  __int64 Value; // rax
  __int64 v16; // rbx
  int v17; // r8d
  unsigned __int64 v18; // rcx
  __int64 v19; // rbp
  __int64 v20; // rax
  unsigned __int64 v21; // r11
  struct _KTHREAD *CurrentThread; // r9
  __int64 v23; // r10
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int64 v25; // rdx
  char *v26; // r8
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // r9
  _QWORD *v29; // r10
  _QWORD *v30; // rdx
  int v34; // edx
  __int64 v35; // r9
  signed __int64 i; // rdi
  signed __int64 v37; // rax
  unsigned __int64 v38; // rdi
  struct _KTHREAD *v39; // r9
  __int64 v40; // rbx
  struct _LIST_ENTRY *v41; // rcx
  unsigned __int64 v42; // rdx
  char *v43; // r8
  unsigned __int64 v44; // rdx
  int v45; // r11d
  unsigned int v46; // r9d
  __int64 v47; // rbx
  signed __int64 *v48; // rdx
  signed __int64 v49; // r8
  unsigned __int64 v53; // rax
  unsigned int v54; // eax
  unsigned int v59; // r15d
  __int64 v60; // rbx
  signed __int64 v61; // rax
  char v62; // dl
  unsigned __int64 v63; // rdx
  signed __int64 v64; // rtt
  __int64 v65; // r15
  __int64 v66; // r10
  signed __int64 v67; // rax
  signed __int64 v68; // rax
  signed __int64 v69; // rtt
  signed __int64 v70; // r8
  int v71; // r8d
  int v72; // edi
  _OWORD *HeapBackend; // rax
  unsigned __int64 v74; // rax
  __int64 v75; // rbp
  __int64 v76; // rax
  int v77; // eax
  __int64 v78; // r10
  unsigned __int64 v79; // r8
  char v80; // cl
  unsigned __int64 v81; // r11
  __int64 v82; // r11
  unsigned __int64 v83; // rdx
  unsigned int v85; // [rsp+30h] [rbp-68h]
  int v86; // [rsp+34h] [rbp-64h]
  int v87; // [rsp+38h] [rbp-60h]
  int v88; // [rsp+3Ch] [rbp-5Ch]
  int v89; // [rsp+40h] [rbp-58h]
  int v90; // [rsp+44h] [rbp-54h]
  unsigned __int64 v91[9]; // [rsp+50h] [rbp-48h] BYREF
  int v92; // [rsp+B0h] [rbp+18h]
  int v93; // [rsp+B8h] [rbp+20h]
  unsigned __int8 v94; // [rsp+B8h] [rbp+20h]
  signed __int64 v95; // [rsp+B8h] [rbp+20h]
  unsigned __int8 v96; // [rsp+BCh] [rbp+24h]

  v92 = a3;
  Slow = 0LL;
  v91[0] = 0LL;
  v5 = a3;
  v88 = 0;
  v7 = 0LL;
  if ( (a3 & 0x20) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 24);
    v88 = v8;
    if ( v8 )
    {
      v92 = a3 | 8;
      if ( (int)RtlpCallInterceptRoutine(v8, a1, 0LL, 1u, (__int64)v91) < 0 )
      {
        return Slow;
      }
      v7 = v91[0];
      v5 = v92;
    }
  }
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    return Slow;
  }
  v9 = RtlpHpCalculateAllocSize(v7 + a2, v5);
  v11 = v10 & 0x10002002;
  v12 = v9;
  v86 = v10 & 0x10002002;
  if ( v9 >= *(unsigned __int16 *)(a1 + 900) )
  {
    goto LABEL_71;
  }
  v13 = a1 + 832;
  v14 = *((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned int)(v9 + 15) >> 4)) - 1;
  Value = RtlpHpEnvTlsGetValue(*(_DWORD *)(a1 + 908));
  if ( !Value )
  {
    Value = RtlpHpLfhThreadDataInitializeSet(a1 + 832);
  }
  v16 = v13 + ((unsigned __int16)Value << 6);
  v96 = BYTE4(Value);
  v17 = *(unsigned __int16 *)(v16 + 2LL * v14);
  if ( !*(_WORD *)(v16 + 2LL * v14) )
  {
    if ( RtlpHpLfhBucketCheckAndUpdate(a1 + 832, v14) )
    {
      v18 = v13 + ((unsigned __int64)v96 << 8) + 1472;
      v17 = *(unsigned __int16 *)(v18 + 2LL * v14);
      if ( v16 != v18 )
      {
        *(_WORD *)(v16 + 2LL * v14) = *(_WORD *)(v18 + 2LL * v14);
      }
      goto LABEL_13;
    }
LABEL_71:
    v71 = v12;
    goto LABEL_72;
  }
LABEL_13:
  v19 = v13 + (unsigned int)(v17 << 6);
  if ( *(_WORD *)(v19 + 4) )
  {
    v20 = *(_QWORD *)(v19 + 56);
    if ( (v20 & 0xFFF) != 0 )
    {
      v21 = v20 & 0xFFFFFFFFFFFFF000uLL;
      *(_QWORD *)(v19 + 56) = v20 - 1;
      CurrentThread = KeGetCurrentThread();
      v23 = (unsigned int)*(unsigned __int8 *)((v20 & 0xFFFFFFFFFFFFF000uLL) + 0x18) - 8;
      Blink = CurrentThread[1].SchedulerApc.ApcListEntry.Blink;
      v25 = (unsigned __int64)CurrentThread[1].SchedulerApc.Reserved[0];
      v93 = qword_140E28488 ^ *(_DWORD *)((v20 & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((v20 & 0xFFFFFFFFFFFFF000uLL) >> 12);
      v26 = (char *)Blink + v25;
      v27 = (unsigned __int64)Blink ^ v25;
      CurrentThread[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v27, 37);
      CurrentThread[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v27 ^ (v27 << 16) ^ __ROL8__(Blink, 24));
      v28 = (v20 & 0xFFFFFFFFFFFFF000uLL) + 64;
      v29 = (_QWORD *)(v28 + 8 * (v23 - 1));
      v30 = (_QWORD *)(v28 + 8LL * *(unsigned __int8 *)((v20 & 0xFFFFFFFFFFFFF000uLL) + 0x24));
      while ( *v30 == -1LL )
      {
        if ( v30 == v29 )
        {
          v30 = (_QWORD *)((v20 & 0xFFFFFFFFFFFFF000uLL) + 64);
        }
        else
        {
          ++v30;
        }
      }
      _RAX = 1LL << ((unsigned __int16)(BYTE4(v26) * (unsigned __int16)__popcnt(~*v30)) >> 8);
      __asm { pdep    rcx, rax, rcx }
      __asm { tzcnt   rax, rcx }
      *v30 |= _RCX;
      v34 = (_DWORD)v30 - v28;
      v35 = 2LL;
      *(_BYTE *)(v21 + 36) = (unsigned int)(_RAX + 8 * v34) >> 6;
      Slow = v21 + HIWORD(v93) + ((_DWORD)_RAX + 8 * v34) * (unsigned int)(unsigned __int16)v93;
      if ( (v11 & 2) != 0 )
      {
        RtlHeapZero((_OWORD *)Slow, ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
      }
      goto LABEL_68;
    }
LABEL_70:
    Slow = (unsigned __int64)RtlpHpLfhSlotAllocateSlow(a1 + 832, v19, a2, v11);
    goto LABEL_68;
  }
  v87 = 0;
  _m_prefetchw((const void *)(v19 + 56));
  for ( i = *(_QWORD *)(v19 + 56); (i & 0xFFF) != 0; i = v37 )
  {
    v37 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 56), i - 1, i);
    if ( i == v37 )
    {
      v38 = i & 0xFFFFFFFFFFFFF000uLL;
      goto LABEL_28;
    }
    v87 = 1;
  }
  v38 = 0LL;
LABEL_28:
  if ( !v38 )
  {
    goto LABEL_70;
  }
  v39 = KeGetCurrentThread();
  v40 = (unsigned int)*(unsigned __int8 *)(v38 + 24) - 8;
  v41 = v39[1].SchedulerApc.ApcListEntry.Blink;
  v42 = (unsigned __int64)v39[1].SchedulerApc.Reserved[0];
  v89 = qword_140E28488 ^ *(_DWORD *)(v38 + 40) ^ (v38 >> 12);
  v43 = (char *)v41 + v42;
  v44 = (unsigned __int64)v41 ^ v42;
  v45 = BYTE4(v43);
  v39[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v44, 37);
  v39[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v44 ^ (v44 << 16) ^ __ROL8__(v41, 24));
  v46 = *(unsigned __int8 *)(v38 + 50);
  v94 = *(_BYTE *)(v38 + 39);
  v47 = v38 + 64 + 8 * (v40 - 1);
  v85 = v46;
  v48 = (signed __int64 *)(v38 + 64 + 8LL * *(unsigned __int8 *)(v38 + 36));
LABEL_30:
  v49 = *v48;
  while ( 1 )
  {
    _R8 = ~v49;
    if ( !_R8 )
    {
      if ( v48 == (signed __int64 *)v47 )
      {
        v48 = (signed __int64 *)(v38 + 64);
      }
      else
      {
        ++v48;
      }
      goto LABEL_30;
    }
    if ( (qword_140E284A8 & 4) != 0 )
    {
      _RAX = 1LL << ((unsigned __int16)(v45 * __popcnt(_R8)) >> 8);
      __asm
      {
        pdep    r10, rax, r8
        tzcnt   r9, r10
      }
    }
    else
    {
      if ( v48 == (signed __int64 *)v47 || v46 != 64 )
      {
        __asm { tzcnt   rcx, r8 }
        _BitScanReverse64(&v53, _R8);
        v54 = v53 - _RCX + 1;
        if ( v46 < v54 )
        {
          v54 = v46;
        }
        v45 = _RCX + ((v54 * v45) >> 8);
        _R8 = __ROR8__(_R8, v45);
        __asm { tzcnt   r9, r8 }
        LODWORD(_R9) = v45 + _R9;
      }
      else
      {
        _R8 = __ROR8__(_R8, v45);
        __asm { tzcnt   r9, r8 }
        LODWORD(_R9) = ((_BYTE)v45 + (_BYTE)_R9) & 0x3F;
      }
      _R10 = 1LL << _R9;
    }
    _m_prefetchw(v48);
    v49 = _InterlockedOr64(v48, _R10);
    if ( (_R10 & v49) == 0 )
    {
      break;
    }
    v46 = v85;
  }
  v59 = _R9 + 8 * ((_DWORD)v48 - (v38 + 64));
  v35 = (unsigned __int16)v89;
  *(_BYTE *)(v38 + 36) = v59 >> 6;
  v60 = HIWORD(v89) + v59 * (unsigned __int16)v89;
  if ( v94 <= 1u )
  {
    if ( v59 > *(unsigned __int16 *)(v38 + 48) )
    {
      RtlpHpLfhSubsegmentPrefetch(a1 + 832, v38, v60, (unsigned __int16)v89);
    }
    goto LABEL_52;
  }
  if ( (int)RtlpHpLfhSubsegmentCommitBlock(a1 + 832, v38, v60) >= 0 )
  {
LABEL_52:
    Slow = v38 + v60;
    if ( (v86 & 2) != 0 )
    {
      RtlHeapZero((_OWORD *)Slow, ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    goto LABEL_54;
  }
  Slow = 0LL;
  if ( v59 != -1 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v38 + 8LL * (v59 >> 6) + 64), __ROL8__(-2LL, v59 & 0x3F));
    goto LABEL_55;
  }
LABEL_54:
  if ( !Slow )
  {
LABEL_55:
    v61 = *(_QWORD *)(v38 + 16);
    v35 = 2LL;
    do
    {
      v95 = v61;
      v62 = BYTE6(v61);
      v90 = HIDWORD(v61);
      if ( BYTE6(v61) == 1 )
      {
        v62 = 2;
      }
      WORD1(v95) = WORD1(v61) + 1;
      BYTE6(v95) = v62;
      v63 = (unsigned __int64)*(unsigned __int16 *)(v38 + 44) << 6;
      v64 = v61;
      v61 = _InterlockedCompareExchange64((volatile signed __int64 *)(v38 + 16), v95, v61);
    }
    while ( v64 != v61 );
    if ( !*(_BYTE *)(v63 + v13 + 92) )
    {
      *(_BYTE *)(v63 + v13 + 92) = 1;
      v65 = *(_QWORD *)v13;
      if ( !(unsigned int)RtlpHpEnvCompactionIsScheduled(*(_QWORD **)(*(_QWORD *)v13 + 56LL)) )
      {
        RtlpHpEnvCompactionSchedule(*(_QWORD *)(v65 + 56));
      }
    }
    if ( BYTE2(v90) == 1 )
    {
      v35 = v13 + ((unsigned __int16)v90 << 6);
      _m_prefetchw((const void *)(v35 + 8));
      v66 = *(_QWORD *)(v38 + 24);
      v67 = *(_QWORD *)(v35 + 8);
      *(_QWORD *)(v38 + 24) = v66 ^ (v67 ^ v66) & 0xFFFFFFFFFFFFF000uLL;
      v69 = v67;
      v68 = _InterlockedCompareExchange64((volatile signed __int64 *)(v35 + 8), v67 & 0xFFF | v38, v67);
      if ( v69 != v68 )
      {
        do
        {
          v70 = v68;
          *(_QWORD *)(v38 + 24) = v66 ^ (v68 ^ v66) & 0xFFFFFFFFFFFFF000uLL;
          v68 = _InterlockedCompareExchange64((volatile signed __int64 *)(v35 + 8), v68 & 0xFFF | v38, v68);
        }
        while ( v68 != v70 );
      }
    }
  }
  if ( v87 )
  {
    RtlpHpLfhBucketUpdateAffinityMapping(
      a1 + 832,
      (volatile signed __int8 *)(v13 + ((unsigned __int64)*(unsigned __int16 *)(v19 + 2) << 6)));
  }
  v11 = v86;
LABEL_68:
  v71 = v12;
  if ( Slow != -1LL )
  {
    v72 = 2;
    goto LABEL_78;
  }
LABEL_72:
  v72 = 3;
  if ( v12 > 0x20000 )
  {
    if ( v12 > *(unsigned int *)(a1 + 528) )
    {
      HeapBackend = RtlpHpLargeAlloc((__int128 *)a1, a2, v12, v11);
    }
    else
    {
      HeapBackend = RtlpHpAllocateHeapBackend(a1, a2, v12, v11);
    }
  }
  else
  {
    HeapBackend = RtlpHpVsContextAllocate((unsigned __int16 *)(a1 + 704), a2, v71, v11);
  }
  Slow = (unsigned __int64)HeapBackend;
LABEL_78:
  if ( Slow )
  {
    if ( (v92 & 0x20002F08) != 0 )
    {
      v74 = RtlpHpExtrasAppend((_DWORD *)a1, Slow, a2, v35, v91[0], v92);
      if ( v88 )
      {
        v75 = v74 + 16;
        *(_BYTE *)(v74 + 2) ^= (v88 ^ *(_BYTE *)(v74 + 2)) & 0xF;
        if ( (int)RtlpCallInterceptRoutine(v88, a1, Slow, 2u, v74 + 16) < 0 )
        {
          RtlpCallInterceptRoutine(v88, a1, Slow, 3u, v75);
          if ( (_WORD)Slow )
          {
            v78 = a1 + 320;
          }
          else
          {
            v76 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68790, 2 * ((Slow - qword_140E68788) >> 20));
            if ( !v76 || (v77 = v76 - 1, v77 == 2) )
            {
              RtlpHpLargeFree(a1, Slow);
              return 0LL;
            }
            v78 = a1 + 320;
            if ( v77 == 1 )
            {
              v78 = a1 + 512;
            }
          }
          v79 = *(_QWORD *)v78 & Slow;
          if ( (RtlpHpHeapGlobals ^ *(_QWORD *)(v79 + 0x10) ^ v79) == v78 )
          {
            v80 = *(_BYTE *)(v78 + 8);
            v81 = v79 + 32 * ((unsigned __int64)(unsigned int)(Slow - v79) >> v80);
            v82 = -32LL * *(unsigned __int8 *)(v81 + 26) + v81;
            v83 = v79 + ((__int64)(v82 - v79) >> 5 << v80);
            if ( *(_BYTE *)(v82 + 24) + (v83 == Slow) == 11 )
            {
              RtlpHpLfhContextFree(*(__int64 **)(v78 + 24), v83, Slow);
            }
            else
            {
              RtlpHpSegFreeInternal((__int64 *)v78, Slow, v82, 0LL);
            }
          }
          else
          {
            RtlpLogHeapFailure(9, *(_QWORD *)(v78 + 56), Slow, 0LL, 0LL, 0LL);
          }
          return 0LL;
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 20) & 0x80u) != 0 )
    {
      RtlpLogHeapAllocateEvent(a1, Slow, a2, v72);
    }
  }
  return Slow;
}
