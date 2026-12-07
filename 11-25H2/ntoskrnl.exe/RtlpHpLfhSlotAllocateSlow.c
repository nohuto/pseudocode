/*
 * XREFs of RtlpHpLfhSlotAllocateSlow
 * Callers:
 *     ExAllocateHeapPool
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpMetadataAlloc
 * Callees:
 *     memset_0
 *     RtlHeapZero
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpEnvTlsGetValue
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhContextLockExtension
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhContextUnlockExtension
 *     RtlpHpLfhHeatMapDecayCounts
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhHeatMapUpdate
 *     RtlpHpLfhOwnerFreeListProcess
 *     RtlpHpLfhOwnerGetSubsegment
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhPrivateSlotCreate
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseLockShared
 */

_OWORD *__fastcall RtlpHpLfhSlotAllocateSlow(unsigned __int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // r13
  unsigned __int8 *v6; // r13
  unsigned int v7; // ecx
  __int64 v8; // r15
  __int64 Value; // rbx
  __int64 v10; // r9
  unsigned int v11; // r10d
  __int64 v12; // r14
  __int64 v13; // r11
  signed __int32 v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  signed __int32 v17; // ett
  unsigned int v18; // edx
  unsigned int v19; // ecx
  signed int v20; // edi
  __int64 v21; // r12
  int v22; // r13d
  char v23; // di
  unsigned __int64 Subsegment; // rax
  unsigned __int64 v25; // rbx
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // di
  __int64 v28; // rdx
  LONG *v29; // rcx
  unsigned __int8 *v30; // rcx
  __int64 v31; // rax
  int j; // edx
  unsigned int v33; // ecx
  int v34; // ecx
  struct _KTHREAD *v35; // r9
  int v36; // eax
  struct _LIST_ENTRY *v37; // rcx
  unsigned __int64 v38; // rdx
  bool v39; // zf
  int v40; // r10d
  char *v41; // r8
  unsigned __int64 v42; // rdx
  int v43; // r12d
  int v44; // r11d
  unsigned int v45; // r9d
  signed __int64 *v46; // rdx
  __int64 v47; // r14
  signed __int64 v48; // r8
  unsigned int v53; // r14d
  __int64 v54; // rdi
  _OWORD *v55; // rdi
  signed __int64 i; // rbx
  signed __int64 v58; // rax
  __int64 v60; // rdx
  LONG *v61; // rcx
  signed __int64 v62; // rax
  __int64 v63; // r9
  __int64 v64; // rdx
  LONG *v65; // rcx
  _QWORD *v66; // rbx
  int v67; // edi
  unsigned __int64 v68; // rbx
  int v69; // eax
  __int64 **v70; // rax
  unsigned __int64 v72; // rax
  unsigned int v73; // eax
  _QWORD *v75; // rax
  _QWORD *v76; // rdi
  __int64 v77; // rax
  __int64 v78; // rdx
  LONG *v79; // rcx
  struct _KTHREAD *CurrentThread; // r9
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int64 v82; // rdx
  char *v83; // r8
  unsigned __int64 v84; // rdx
  char v85; // al
  _QWORD *v86; // r12
  unsigned __int8 *v87; // rdi
  __int64 v88; // r9
  int v89; // eax
  char v90; // r9
  char v91; // al
  _QWORD *v92; // rdx
  _QWORD *v93; // rcx
  _QWORD *v94; // rax
  unsigned __int64 v95; // rdx
  int v96; // r11d
  __int64 v97; // r10
  _QWORD *v98; // rdx
  int v102; // edx
  char v103; // dl
  unsigned __int64 v104; // rdx
  signed __int64 v105; // rtt
  __int64 v107; // r9
  signed __int64 *v108; // roff
  signed __int64 v109; // rax
  __int64 v110; // r10
  __int64 v111; // rdx
  signed __int64 v112; // rax
  signed __int64 v113; // rtt
  signed __int64 v114; // r8
  int v115; // [rsp+38h] [rbp-39h]
  unsigned int v116; // [rsp+38h] [rbp-39h]
  int v117; // [rsp+3Ch] [rbp-35h]
  unsigned __int16 v118; // [rsp+3Eh] [rbp-33h]
  unsigned __int8 *v119; // [rsp+40h] [rbp-31h]
  unsigned __int64 v120; // [rsp+48h] [rbp-29h]
  int v121; // [rsp+4Ch] [rbp-25h]
  __int64 **v122; // [rsp+50h] [rbp-21h] BYREF
  __int64 ***v123; // [rsp+58h] [rbp-19h]
  __int64 v124; // [rsp+60h] [rbp-11h]
  int v125; // [rsp+68h] [rbp-9h]
  int v126; // [rsp+6Ch] [rbp-5h]
  __int64 *v127[11]; // [rsp+70h] [rbp-1h] BYREF
  __int64 v128; // [rsp+D8h] [rbp+67h]
  unsigned __int8 v129; // [rsp+D8h] [rbp+67h]
  __int64 v130; // [rsp+E0h] [rbp+6Fh]
  unsigned __int8 v131; // [rsp+E0h] [rbp+6Fh]
  signed __int64 v132; // [rsp+E0h] [rbp+6Fh]
  unsigned __int16 v133; // [rsp+E2h] [rbp+71h]

  v130 = a2;
  v4 = *(unsigned __int16 *)(a2 + 2);
  v123 = &v122;
  v6 = (unsigned __int8 *)(a1 + (v4 << 6));
  v122 = (__int64 **)&v122;
  v7 = *(_DWORD *)(a1 + 76);
  v119 = v6;
  v8 = a2;
  v125 = 0;
  Value = RtlpHpEnvTlsGetValue(v7);
  if ( !Value )
  {
    Value = RtlpHpLfhThreadDataInitializeSet(a1);
    v11 = 0;
  }
  v12 = a1 + ((unsigned __int64)WORD1(Value) << 6);
  v13 = *v6 >> 1;
  v124 = v12;
  if ( (unsigned int)v13 >= 0x7E )
  {
    v18 = v11;
  }
  else
  {
    v14 = *(_DWORD *)(v12 + 252);
    while ( 1 )
    {
      v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20;
      v16 = (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20) - v14;
      if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20) == v14 )
      {
        break;
      }
      v17 = v14;
      v14 = _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 252), v15, v14);
      if ( v17 == v14 )
      {
        RtlpHpLfhHeatMapDecayCounts(v15, v16, (_WORD *)(a1 + ((unsigned __int64)WORD1(Value) << 6)), v10, v16);
        break;
      }
    }
    v18 = *(unsigned __int16 *)(v12 + 2 * v13);
    v11 = 0;
  }
  v19 = ((unsigned int)RtlpHpLfhPerfFlags >> 8) & 3;
  if ( v19 )
  {
    if ( v19 == 2 )
    {
      v20 = 2;
      goto LABEL_14;
    }
    if ( v19 != 1 )
    {
      CurrentThread = KeGetCurrentThread();
      Blink = CurrentThread[1].SchedulerApc.ApcListEntry.Blink;
      v82 = (unsigned __int64)CurrentThread[1].SchedulerApc.Reserved[0];
      v83 = (char *)Blink + v82;
      v84 = (unsigned __int64)Blink ^ v82;
      CurrentThread[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v84, 37);
      CurrentThread[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v84 ^ (v84 << 16) ^ __ROL8__(Blink, 24));
      v20 = BYTE4(v83) % 3u;
      goto LABEL_14;
    }
LABEL_71:
    v20 = 1;
    goto LABEL_14;
  }
  if ( (RtlpHpLfhPerfFlags & 1) == 0 || v18 < *((unsigned __int16 *)v6 + 38) )
  {
    v20 = v11;
    goto LABEL_14;
  }
  if ( v18 < *((unsigned __int16 *)v6 + 39) )
  {
    goto LABEL_71;
  }
  v20 = ((*(_BYTE *)(a1 + 72) & 1) != 0) + 1;
LABEL_14:
  v21 = a1 + 192;
  if ( v12 == a1 + 192 && v20 >= 1 )
  {
    v128 = Value;
    if ( (*(_DWORD *)(a1 + 72) & 1) != 0 )
    {
      v75 = (_QWORD *)RtlpHpLfhContextMetadataAllocate((__int64 *)a1, 1);
      v124 = (__int64)v75;
      v12 = (__int64)v75;
      v76 = v75;
      if ( v75 )
      {
        memset_0(v75, 0, 0x100uLL);
        *(_DWORD *)(v12 + 252) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20;
        WORD1(v128) = (v12 - a1) >> 6;
        if ( (int)RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), v128) < 0 )
        {
          v124 = a1 + 192;
          v12 = a1 + 192;
          RtlpHpLfhContextMetadataFree(a1, v76, 1);
        }
      }
      else
      {
        v12 = a1 + 192;
        v124 = a1 + 192;
      }
    }
    else
    {
      v12 = a1 + 192;
      v124 = a1 + 192;
    }
    v117 = 1;
    LOWORD(v11) = 0;
  }
  else
  {
    v117 = v20;
    if ( v20 == 2 )
    {
      v117 = 2;
      if ( *(_WORD *)(v8 + 4) != (_WORD)v11 )
      {
        goto LABEL_118;
      }
      v77 = RtlpHpLfhPrivateSlotCreate(a1, Value, v6);
      v11 = 0;
      if ( !v77 )
      {
        v117 = 1;
        goto LABEL_117;
      }
      v117 = 2;
LABEL_139:
      v130 = v77;
      v8 = v77;
LABEL_117:
      if ( !*(_WORD *)(v8 + 4) )
      {
        goto LABEL_22;
      }
LABEL_118:
      v21 = v12;
      v120 = v12;
      v22 = v11;
      v115 = v11;
      v23 = v11;
      v129 = v11;
      goto LABEL_23;
    }
  }
  if ( *(_WORD *)(v8 + 4) != (_WORD)v11 )
  {
    v77 = RtlpHpLfhPrivateSlotShutdown(a1, v8, Value, 0);
    v11 = 0;
    goto LABEL_139;
  }
LABEL_22:
  v120 = a1 + 192;
  v22 = 2;
  v115 = 2;
  v23 = RtlpHpAcquireLockExclusive((int *)(v8 + 16), *(unsigned __int8 *)(a1 + 65));
  v129 = v23;
  LOWORD(v11) = 0;
LABEL_23:
  while ( 1 )
  {
    if ( *(_WORD *)(v8 + 4) == (_WORD)v11 )
    {
      _m_prefetchw((const void *)(v8 + 56));
      for ( i = *(_QWORD *)(v8 + 56); ; i = v58 )
      {
        if ( (i & 0xFFF) == 0 )
        {
          goto LABEL_24;
        }
        v58 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 56), i - 1, i);
        if ( i == v58 )
        {
          break;
        }
        v125 = 1;
      }
      v25 = i & 0xFFFFFFFFFFFFF000uLL;
      if ( v25 )
      {
        break;
      }
    }
LABEL_24:
    Subsegment = RtlpHpLfhOwnerGetSubsegment(a1, v8);
    v25 = Subsegment;
    if ( Subsegment )
    {
      v26 = *(_WORD *)(Subsegment + 32);
      v27 = 4096;
      if ( v26 <= 0x1000u )
      {
        v27 = v26;
      }
      *(_WORD *)(v25 + 32) = v26 - v27;
      if ( v27 > 1u )
      {
        *(_QWORD *)(v8 + 56) = (v27 - 1LL) ^ ((v27 - 1LL) ^ v25) & 0xFFFFFFFFFFFFF000uLL;
      }
      if ( v22 )
      {
        v28 = *(unsigned __int8 *)(a1 + 65);
        v29 = (LONG *)(v8 + 16);
        if ( v22 == 2 )
        {
          RtlpHpReleaseLockExclusive((ULONG_PTR)v29, v28, v129);
        }
        else
        {
          RtlpHpReleaseLockShared(v29, v28, v129);
        }
        v22 = 0;
      }
      v30 = v119;
      v31 = *v119 >> 1;
      if ( (unsigned int)v31 < 0x7E )
      {
        for ( j = *(unsigned __int16 *)(v120 + 2 * v31); ; j = v34 )
        {
          v33 = j + v27;
          if ( v33 >= 0xFFFF )
          {
            v33 = 0xFFFF;
          }
          if ( v33 == j )
          {
            break;
          }
          if ( v120 != a1 + 192 )
          {
            *(_WORD *)(v120 + 2LL * (unsigned int)v31) = v33;
            break;
          }
          v34 = (unsigned __int16)_InterlockedCompareExchange16(
                                    (volatile signed __int16 *)(v120 + 2LL * (unsigned int)v31),
                                    v33,
                                    j);
          if ( v34 == j )
          {
            break;
          }
        }
        v30 = v119;
      }
      if ( v12 != v120 )
      {
        RtlpHpLfhHeatMapUpdate(a1, v12, v30, v27);
      }
      LOWORD(v11) = 0;
      break;
    }
    RtlpHpLfhOwnerRunMaintenance((__int64 *)a1, v8, (unsigned __int64 *)&v122, 0);
    LOWORD(v11) = 0;
    if ( !*(_BYTE *)(v8 + 1) )
    {
      if ( v22 )
      {
        v64 = *(unsigned __int8 *)(a1 + 65);
        v65 = (LONG *)(v8 + 16);
        if ( v22 == 2 )
        {
          RtlpHpReleaseLockExclusive((ULONG_PTR)v65, v64, v23);
        }
        else
        {
          RtlpHpReleaseLockShared(v65, v64, v23);
        }
        v22 = 0;
        v115 = 0;
      }
      v66 = 0LL;
      v127[1] = (__int64 *)v127;
      v127[0] = (__int64 *)v127;
      if ( *(_QWORD *)(a1 + 160) )
      {
        do
        {
          v85 = RtlpHpLfhContextLockExtension(a1);
          v86 = *(_QWORD **)(a1 + 160);
          if ( v86 )
          {
            *(_QWORD *)(a1 + 160) = *v86;
          }
          RtlpHpLfhContextUnlockExtension(a1, v85);
          if ( !v86 )
          {
            break;
          }
          v87 = (unsigned __int8 *)(a1 + ((unsigned __int64)*((unsigned __int16 *)v86 - 7) << 6));
          RtlpHpLfhOwnerFreeListProcess(a1, (__int64)(v86 - 2), (unsigned __int64 *)v127, 0);
          v89 = RtlpHpLfhHeatMapQuery(a1, a1 + 192, v87, v88);
          v90 = 8;
          if ( v89 < 1 )
          {
            v90 = 4;
          }
          RtlpHpLfhBucketAddSubsegment(a1, (__int64)v87, v127, v90);
          if ( (_QWORD *)v86[3] == v86 + 3 )
          {
            RtlpHpLfhContextMetadataFree(a1, v86 - 2, 2);
          }
          else
          {
            *v86 = v66;
            v66 = v86;
          }
        }
        while ( *(_QWORD *)(a1 + 160) );
        v12 = v124;
        v8 = v130;
        v22 = v115;
        if ( v66 )
        {
          v91 = RtlpHpLfhContextLockExtension(a1);
          v92 = *(_QWORD **)(a1 + 160);
          do
          {
            v93 = v66;
            v66 = (_QWORD *)*v66;
            *v93 = v92;
            v92 = v93;
            *(_QWORD *)(a1 + 160) = v93;
          }
          while ( v66 );
          RtlpHpLfhContextUnlockExtension(a1, v91);
          v124 = v12;
        }
        v21 = v120;
      }
      if ( v21 == v12 )
      {
        v67 = v117;
      }
      else
      {
        v67 = RtlpHpLfhHeatMapQuery(a1, v21, v119, v63);
        if ( v67 >= 1 )
        {
          v67 = 1;
        }
      }
      v68 = (unsigned __int64)RtlpHpLfhBucketGetSubsegment(a1, (__int64)v119, v67);
      if ( !v68 )
      {
        v68 = RtlpHpLfhSubsegmentCreate(a1, v119, v67);
        if ( !v68 )
        {
          v55 = 0LL;
          goto LABEL_60;
        }
      }
      if ( *(_WORD *)(v8 + 4) )
      {
        v23 = v129;
      }
      else
      {
        v22 = 2;
        v115 = 2;
        v23 = RtlpHpAcquireLockExclusive((int *)(v8 + 16), *(unsigned __int8 *)(a1 + 65));
        v129 = v23;
      }
      v69 = RtlpHpLfhOwnerMoveSubsegment(a1, (char *)v8, (__int64 *)v68, 0, 0);
      LOWORD(v11) = 0;
      if ( !v69 )
      {
        if ( *(_WORD *)(v68 + 32) == *(_WORD *)(v68 + 34) )
        {
          v70 = v122;
          if ( v122[1] != (__int64 *)&v122 )
          {
            goto LABEL_156;
          }
          *(_QWORD *)v68 = v122;
          *(_QWORD *)(v68 + 8) = &v122;
          v70[1] = (__int64 *)v68;
          v122 = (__int64 **)v68;
        }
        else
        {
          v94 = v123;
          if ( *v123 != (__int64 **)&v122 )
          {
LABEL_156:
            __fastfail(3u);
          }
          *(_QWORD *)(v68 + 8) = v123;
          *(_QWORD *)v68 = &v122;
          *v94 = v68;
          v123 = (__int64 ***)v68;
        }
      }
    }
  }
  if ( v22 )
  {
    v60 = *(unsigned __int8 *)(a1 + 65);
    v61 = (LONG *)(v8 + 16);
    if ( v22 == 2 )
    {
      RtlpHpReleaseLockExclusive((ULONG_PTR)v61, v60, v129);
    }
    else
    {
      RtlpHpReleaseLockShared(v61, v60, v129);
    }
    LOWORD(v11) = 0;
    v22 = 0;
  }
  v35 = KeGetCurrentThread();
  v36 = qword_140E28488 ^ *(_DWORD *)(v25 + 40) ^ (v25 >> 12);
  v37 = v35[1].SchedulerApc.ApcListEntry.Blink;
  v38 = (unsigned __int64)v35[1].SchedulerApc.Reserved[0];
  v39 = *(_WORD *)(v8 + 4) == (unsigned __int16)v11;
  v40 = *(unsigned __int8 *)(v25 + 24);
  v41 = (char *)v37 + v38;
  if ( v39 )
  {
    v42 = (unsigned __int64)v37 ^ v38;
    v118 = ((unsigned int)qword_140E28488 ^ *(_DWORD *)(v25 + 40) ^ (unsigned int)(v25 >> 12)) >> 16;
    v43 = (unsigned __int16)v36;
    v44 = BYTE4(v41);
    v35[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v42, 37);
    v35[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v42 ^ (v42 << 16) ^ __ROL8__(v37, 24));
    v45 = *(unsigned __int8 *)(v25 + 50);
    v131 = *(_BYTE *)(v25 + 39);
    v116 = v45;
    v46 = (signed __int64 *)(v25 + 64 + 8LL * *(unsigned __int8 *)(v25 + 36));
    v47 = v25 + 64 + 8 * ((unsigned int)(v40 - 8) - 1LL);
LABEL_47:
    v48 = *v46;
    while ( 1 )
    {
      _R8 = ~v48;
      if ( !_R8 )
      {
        if ( v46 == (signed __int64 *)v47 )
        {
          v46 = (signed __int64 *)(v25 + 64);
        }
        else
        {
          ++v46;
        }
        goto LABEL_47;
      }
      if ( (qword_140E284A8 & 4) != 0 )
      {
        _RAX = 1LL << ((unsigned __int16)(v44 * __popcnt(_R8)) >> 8);
        __asm
        {
          pdep    r10, rax, r8
          tzcnt   r9, r10
        }
      }
      else
      {
        if ( v46 == (signed __int64 *)v47 || v45 != 64 )
        {
          __asm { tzcnt   rcx, r8 }
          _BitScanReverse64(&v72, _R8);
          v126 = v72;
          v73 = v72 - _RCX + 1;
          if ( v45 < v73 )
          {
            v73 = v45;
          }
          v44 = _RCX + ((v73 * v44) >> 8);
          _R8 = __ROR8__(_R8, v44);
          __asm { tzcnt   r9, r8 }
          LODWORD(_R9) = v44 + _R9;
        }
        else
        {
          _R8 = __ROR8__(_R8, v44);
          __asm { tzcnt   r9, r8 }
          LODWORD(_R9) = ((_BYTE)v44 + (_BYTE)_R9) & 0x3F;
        }
        _R10 = 1LL << _R9;
      }
      _m_prefetchw(v46);
      v48 = _InterlockedOr64(v46, _R10);
      if ( (_R10 & v48) == 0 )
      {
        break;
      }
      v45 = v116;
    }
    v53 = _R9 + 8 * ((_DWORD)v46 - (v25 + 64));
    *(_BYTE *)(v25 + 36) = v53 >> 6;
    v54 = v118 + v53 * v43;
    if ( v131 <= 1u )
    {
      if ( v53 > *(unsigned __int16 *)(v25 + 48) )
      {
        RtlpHpLfhSubsegmentPrefetch(a1, v25, v54, v43);
      }
    }
    else if ( (int)RtlpHpLfhSubsegmentCommitBlock(a1, v25, v54) < 0 )
    {
      v55 = 0LL;
      if ( v53 != -1 )
      {
        _InterlockedAnd64(
          (volatile signed __int64 *)(v25 + 8 * ((unsigned __int64)v53 >> 6) + 64),
          __ROL8__(-2LL, v53 & 0x3F));
LABEL_83:
        v62 = *(_QWORD *)(v25 + 16);
        do
        {
          v132 = v62;
          v103 = BYTE6(v62);
          v121 = HIDWORD(v62);
          if ( BYTE6(v62) == 1 )
          {
            v103 = 2;
          }
          WORD1(v132) = WORD1(v62) + 1;
          BYTE6(v132) = v103;
          v104 = (unsigned __int64)*(unsigned __int16 *)(v25 + 44) << 6;
          v105 = v62;
          v62 = _InterlockedCompareExchange64((volatile signed __int64 *)(v25 + 16), v132, v62);
        }
        while ( v105 != v62 );
        if ( !*(_BYTE *)(v104 + a1 + 92) )
        {
          *(_BYTE *)(v104 + a1 + 92) = 1;
          if ( !(BYTE1(**(_QWORD **)(*(_QWORD *)a1 + 56LL)) == 1 ? ExpHpGCScheduledNonPaged : ExpHpGCScheduledPaged) )
          {
            RtlpHpEnvCompactionSchedule(*(_QWORD *)(*(_QWORD *)a1 + 56LL));
          }
        }
        if ( BYTE2(v121) == 1 )
        {
          v107 = (unsigned __int16)v121 << 6;
          v108 = (signed __int64 *)(v107 + a1 + 8);
          _m_prefetchw(v108);
          v109 = *v108;
          v110 = *(_QWORD *)(v25 + 24);
          v111 = *v108 & 0xFFF;
          *(_QWORD *)(v25 + 24) = v110 & 0xFFF | (*v108 - v111);
          v113 = v109;
          v112 = _InterlockedCompareExchange64(v108, v111 | v25, v109);
          if ( v113 != v112 )
          {
            do
            {
              v114 = v112;
              *(_QWORD *)(v25 + 24) = v110 ^ (v110 ^ v112) & 0xFFFFFFFFFFFFF000uLL;
              v112 = _InterlockedCompareExchange64((volatile signed __int64 *)(v107 + a1 + 8), v25 | v112 & 0xFFF, v112);
            }
            while ( v112 != v114 );
          }
        }
        goto LABEL_60;
      }
LABEL_59:
      if ( v55 )
      {
        goto LABEL_60;
      }
      goto LABEL_83;
    }
    v55 = (_OWORD *)(v25 + v54);
    if ( (a4 & 2) != 0 )
    {
      RtlHeapZero(v55, (a3 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    goto LABEL_59;
  }
  v95 = (unsigned __int64)v37 ^ v38;
  v133 = ((unsigned int)qword_140E28488 ^ *(_DWORD *)(v25 + 40) ^ (unsigned int)(v25 >> 12)) >> 16;
  v96 = (unsigned __int16)v36;
  v35[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v95, 37);
  v35[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v95 ^ (v95 << 16) ^ __ROL8__(v37, 24));
  v97 = v25 + 64 + 8 * ((unsigned int)(v40 - 8) - 1LL);
  v98 = (_QWORD *)(v25 + 64 + 8LL * *(unsigned __int8 *)(v25 + 36));
  while ( *v98 == -1LL )
  {
    if ( v98 == (_QWORD *)v97 )
    {
      v98 = (_QWORD *)(v25 + 64);
    }
    else
    {
      ++v98;
    }
  }
  _RAX = 1LL << ((unsigned __int16)(BYTE4(v41) * (unsigned __int16)__popcnt(~*v98)) >> 8);
  __asm { pdep    rcx, rax, rcx }
  __asm { tzcnt   rax, rcx }
  *v98 |= _RCX;
  v102 = (_DWORD)v98 - (v25 + 64);
  *(_BYTE *)(v25 + 36) = (unsigned int)(_RAX + 8 * v102) >> 6;
  v55 = (_OWORD *)(v25 + ((_DWORD)_RAX + 8 * v102) * v96 + (unsigned int)v133);
  if ( (a4 & 2) != 0 )
  {
    RtlHeapZero(v55, (a3 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
  }
LABEL_60:
  if ( v22 )
  {
    v78 = *(unsigned __int8 *)(a1 + 65);
    v79 = (LONG *)(v8 + 16);
    if ( v22 == 2 )
    {
      RtlpHpReleaseLockExclusive((ULONG_PTR)v79, v78, v129);
    }
    else
    {
      RtlpHpReleaseLockShared(v79, v78, v129);
    }
  }
  if ( v125 )
  {
    RtlpHpLfhBucketUpdateAffinityMapping(a1, (volatile signed __int8 *)v119);
  }
  if ( v122 != (__int64 **)&v122 )
  {
    RtlpHpLfhBucketAddSubsegment(a1, (__int64)v119, (__int64 **)&v122, 0);
  }
  return v55;
}
