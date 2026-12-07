/*
 * XREFs of NtfsMoveLcb
 * Callers:
 *     NtfsMoveLinkToNewDir
 * Callees:
 *     memmove
 *     NtfsClearRecursiveLcb
 *     NtfsLookupLcbByFlags
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateCcbsForLcbMove
 */

void __fastcall NtfsMoveLcb(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5,
        const void **a6,
        char a7,
        char a8)
{
  const void **v11; // rbp
  __int64 v12; // rdi
  int v13; // r12d
  _QWORD *v14; // rdi
  unsigned int v15; // r15d
  _QWORD *v16; // r13
  _QWORD *v17; // rdi
  unsigned int v18; // ebp
  char v19; // r10
  void *v20; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  __int64 v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // r9
  _QWORD *v27; // r8
  char *PoolWithTag; // rbp
  void *v29; // rcx
  char *v30; // rax
  PVOID v31; // rax
  PVOID v32; // r12
  char v33; // cl
  __int64 v34; // rcx
  unsigned int v35; // eax
  _QWORD *v36; // rcx
  int v37; // eax
  _LIST_ENTRY *Blink; // rax
  _QWORD *v39; // rax
  __int64 v40; // r9
  unsigned __int8 v41; // r11
  int v42; // [rsp+78h] [rbp+10h]

  if ( a8 )
  {
    NtfsClearRecursiveLcb((__int64)a1, a2);
  }
  v11 = a6;
  v12 = *(unsigned __int16 *)a6;
  if ( *(_WORD *)(a2 + 74) < (unsigned __int16)v12 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v12 + 66, 'sFtN');
    memmove(PoolWithTag, *(const void **)(a2 + 192), *(unsigned __int16 *)(a2 + 74) + 66LL);
    v29 = *(void **)(a2 + 192);
    if ( v29 != (void *)(a2 + 144) )
    {
      ExFreePoolWithTag(v29, 0);
    }
    v30 = PoolWithTag + 66;
    *(_QWORD *)(a2 + 192) = PoolWithTag;
    v11 = a6;
    *(_QWORD *)(a2 + 80) = v30;
    *(_WORD *)(a2 + 74) = v12;
  }
  v13 = *(unsigned __int16 *)v11;
  v14 = 0LL;
  v42 = v13;
  v15 = *(unsigned __int16 *)a5 + 2;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  v16 = (_QWORD *)(a2 + 120);
  while ( 1 )
  {
    v17 = (_QWORD *)(v14 ? v14[7] : *v16);
    if ( v17 == v16 )
    {
      break;
    }
    v14 = v17 - 7;
    if ( !v14 )
    {
      break;
    }
    if ( (*((_DWORD *)v14 + 1) & 0x80008) == 0 )
    {
      v18 = v13 + v15;
      if ( v13 + v15 < v15 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x2242C3u);
        }
        ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
      }
      if ( *((unsigned __int16 *)v14 + 9) < v18 )
      {
        v31 = ExAllocatePoolWithTag(PoolType, v18, 'sFtN');
        v32 = v31;
        if ( !v31 )
        {
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14[9] + 48LL) + 104LL) + 8LL));
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2242D7u);
          }
          NtfsRaiseStatusInternal((__int64)a1, 0xC000009A, 0LL, 0LL, 2245335LL);
        }
        memmove(v31, (const void *)v14[3], *((unsigned __int16 *)v14 + 8));
        if ( (*((_DWORD *)v14 + 1) & 0x4000) != 0 )
        {
          ExFreePoolWithTag((PVOID)v14[3], 0);
        }
        v14[3] = v32;
        v13 = v42;
        *((_WORD *)v14 + 9) = v18;
        if ( (*((_DWORD *)v14 + 1) & 0x4000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v14 + 1, 0x4000u);
        }
      }
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  if ( !a8 )
  {
    v19 = a7;
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    {
      goto LABEL_17;
    }
    v33 = *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) & 3;
    if ( (a7 & 3) == v33 )
    {
      goto LABEL_17;
    }
    if ( (a7 & 3) != 0 )
    {
      if ( v33 )
      {
        goto LABEL_17;
      }
      v34 = *(_QWORD *)(a2 + 48);
      if ( (*(_DWORD *)(v34 + 4) & 0x20) != 0 )
      {
        goto LABEL_17;
      }
      v35 = *(_DWORD *)(v34 + 4) | 0x20;
    }
    else
    {
      if ( v33 == 1 || v33 == 2 )
      {
        v39 = NtfsLookupLcbByFlags(*(_QWORD *)(a2 + 48), (v33 == 1) + 1);
        if ( v39 )
        {
          if ( ((unsigned __int8)*((_DWORD *)v39 + 1) & v41) != 0 )
          {
            --*(_WORD *)(v40 + 188);
            goto LABEL_17;
          }
        }
      }
      v34 = *(_QWORD *)(a2 + 48);
      v35 = *(_DWORD *)(v34 + 4) & 0xFFFFFFDF;
    }
    *(_DWORD *)(v34 + 4) = v35;
LABEL_17:
    **(_QWORD **)(a2 + 192) = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 64LL) = *(_WORD *)a6 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) = v19;
    v20 = *(void **)(a2 + 80);
    *(_WORD *)(a2 + 72) = *(_WORD *)a6;
    memmove(v20, a6[1], *(unsigned __int16 *)a6);
    NtfsUpdateCcbsForLcbMove((__int64)a1, a2, a5, a6);
    FsRtlAcquireHeaderMutex(*(_QWORD *)(a2 + 24) + 120LL, *(_QWORD *)(a2 + 24) + 160LL);
    v21 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(v21 + 8) != a2 + 8 )
    {
      goto LABEL_22;
    }
    v22 = *(_QWORD **)(a2 + 16);
    if ( *v22 != a2 + 8 )
    {
      goto LABEL_22;
    }
    *v22 = v21;
    *(_QWORD *)(v21 + 8) = v22;
    FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 120LL, *(_QWORD *)(a2 + 24) + 160LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    v23 = (_QWORD *)(a2 + 56);
    v24 = *(_QWORD *)(a2 + 56);
    if ( *(_QWORD *)(v24 + 8) != a2 + 56 )
    {
      goto LABEL_22;
    }
    v25 = *(_QWORD **)(a2 + 64);
    if ( (_QWORD *)*v25 != v23 )
    {
      goto LABEL_22;
    }
    *v25 = v24;
    *(_QWORD *)(v24 + 8) = v25;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
    v26 = *(_QWORD **)(a3 + 648);
    v27 = (_QWORD *)(a2 + 8);
    if ( *v26 != a3 + 640 )
    {
      goto LABEL_22;
    }
    *v27 = a3 + 640;
    *(_QWORD *)(a2 + 16) = v26;
    *v26 = v27;
    *(_QWORD *)(a3 + 648) = v27;
    *(_QWORD *)(a2 + 24) = a3;
    FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 104) + 8LL));
    v36 = *(_QWORD **)(a4 + 56);
    if ( *v36 != a4 + 48 )
    {
LABEL_22:
      __fastfail(3u);
    }
    *(_QWORD *)(a2 + 64) = v36;
    *v23 = a4 + 48;
    *v36 = v23;
    *(_QWORD *)(a4 + 56) = v23;
    *(_QWORD *)(a2 + 48) = a4;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 104) + 8LL));
    v37 = *(_DWORD *)(a4 + 4);
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x1800000) != 0 )
    {
      *(_DWORD *)(a4 + 4) = v37 | 0x1000000;
      Blink = a1[24].Blink;
      if ( Blink )
      {
        _InterlockedOr((volatile signed __int32 *)&Blink[1], 4u);
      }
    }
    else
    {
      *(_DWORD *)(a4 + 4) = v37 & 0xFEFFFFFF;
    }
  }
}
