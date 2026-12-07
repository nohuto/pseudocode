/*
 * XREFs of MiObtainSystemCacheView
 * Callers:
 *     MmMapViewInSystemCache
 *     MmReserveViewInSystemCache
 * Callees:
 *     CcUnmapInactiveViews
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConsumeSystemCachePde
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiExpandSystemCache
 *     MiInsertReadiedSystemCacheViews
 *     MiLateInitializeSystemCache
 *     MiLockWorkingSetOptimal
 *     MiReadyReservedView
 *     MiReleaseSpinLockExclusive
 *     MiReleaseSystemCacheView
 *     MiReturnSystemVa
 *     MiSetSystemCacheReverseMap
 *     MiUnlockWorkingSetOptimal
 */

unsigned __int64 __fastcall MiObtainSystemCacheView(__int64 a1)
{
  unsigned __int64 v1; // r13
  _QWORD *v2; // rsi
  int v4; // r12d
  unsigned __int8 CurrentIrql; // r15
  unsigned int v6; // ebx
  LONG i; // edx
  int v8; // edi
  _QWORD *v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  PVOID ***v12; // rcx
  PVOID **v13; // r8
  PVOID **v14; // rbx
  PVOID *v15; // rax
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rdi
  __int64 v18; // rcx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // eax
  unsigned int v24; // edi
  PVOID **v25; // r9
  PVOID **v26; // r9
  __int64 v27; // rcx
  signed __int32 v28[8]; // [rsp+0h] [rbp-38h] BYREF
  PVOID P; // [rsp+20h] [rbp-18h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-10h]
  __int64 retaddr; // [rsp+68h] [rbp+30h]
  char v32; // [rsp+70h] [rbp+38h] BYREF
  unsigned __int64 v33; // [rsp+80h] [rbp+48h] BYREF

  v1 = 0LL;
  p_P = &P;
  v2 = (_QWORD *)(a1 + 2304);
  P = &P;
  v4 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v6 = 0;
    if ( _interlockedbittestandset(&dword_140E2F438, 0x1Fu) )
    {
      v6 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E2F438, CurrentIrql);
    }
    for ( i = dword_140E2F438; (dword_140E2F438 & 0xBFFFFFFF) != 0x80000000; i = dword_140E2F438 )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(&dword_140E2F438, 0x40000000u);
      }
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&dword_140E2F438, CurrentIrql);
  }
  if ( !*(_BYTE *)(a1 + 18524) )
  {
    MiReleaseSpinLockExclusive(&dword_140E2F438, CurrentIrql);
    if ( !(unsigned int)MiLateInitializeSystemCache(a1) )
    {
      return 0LL;
    }
    ExAcquireSpinLockExclusive(&dword_140E2F438);
  }
  _InterlockedOr(v28, 0);
  v8 = KiTbFlushTimeStamp;
  if ( *(_QWORD *)(a1 + 2192) )
  {
    v20 = *(_DWORD *)(a1 + 2200);
    if ( (unsigned int)(KiTbFlushTimeStamp - v20) > 2 || (v20 & 1) == 0 && (unsigned int)(KiTbFlushTimeStamp - v20) >= 2 )
    {
      MiInsertReadiedSystemCacheViews(a1, (_QWORD *)(a1 + 2176));
    }
  }
  if ( *(_QWORD *)(a1 + 2224) )
  {
    v21 = *(_DWORD *)(a1 + 2232);
    if ( (unsigned int)(v8 - v21) > 2 || (v21 & 1) == 0 && (unsigned int)(v8 - v21) >= 2 )
    {
      MiInsertReadiedSystemCacheViews(a1, (_QWORD *)(a1 + 2208));
    }
  }
  if ( *(_QWORD *)(a1 + 2256) )
  {
    v22 = *(_DWORD *)(a1 + 2264);
    if ( (unsigned int)(v8 - v22) > 2 || (v22 & 1) == 0 && (unsigned int)(v8 - v22) >= 2 )
    {
      MiInsertReadiedSystemCacheViews(a1, (_QWORD *)(a1 + 2240));
    }
  }
  if ( *(_QWORD *)(a1 + 2288) )
  {
    v23 = *(_DWORD *)(a1 + 2296);
    v24 = v8 - v23;
    if ( v24 > 2 || (v23 & 1) == 0 && v24 >= 2 )
    {
      MiInsertReadiedSystemCacheViews(a1, (_QWORD *)(a1 + 2272));
    }
  }
  if ( v2[2] )
  {
    v9 = (_QWORD *)*v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 || (v10 = *v9, *(_QWORD **)(*v9 + 8LL) != v9) )
    {
LABEL_62:
      __fastfail(3u);
    }
    *v2 = v10;
    *(_QWORD *)(v10 + 8) = v2;
    v9[4] = v9[4] & 0x3FFFFFFFFFFFFFFFLL | 0x8000000000000000uLL;
    --v2[2];
LABEL_21:
    v11 = *(_DWORD *)(a1 + 4);
    p_P = &P;
    P = &P;
    v12 = (PVOID ***)(a1 + 2336);
    while ( 1 )
    {
      v13 = *v12;
      if ( *v12 == (PVOID **)v12 || (v11 & 1) == 0 && *(_QWORD *)(a1 + 2352) <= 0x20uLL )
      {
        break;
      }
      if ( v13[1] != (PVOID *)v12 )
      {
        goto LABEL_62;
      }
      v25 = (PVOID **)*v13;
      if ( (*v13)[1] != v13 )
      {
        goto LABEL_62;
      }
      *v12 = v25;
      v25[1] = (PVOID *)v12;
      v26 = (PVOID **)p_P;
      --*(_QWORD *)(a1 + 2352);
      if ( *v26 != &P )
      {
        goto LABEL_62;
      }
      v13[1] = (PVOID *)v26;
      *v13 = &P;
      *v26 = (PVOID *)v13;
      p_P = (PVOID *)v13;
    }
    if ( CurrentIrql == 17 )
    {
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        dword_140E2F438 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E2F438, retaddr);
      }
    }
    else
    {
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        dword_140E2F438 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E2F438, retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    if ( !v9 )
    {
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  v9 = MiConsumeSystemCachePde(a1);
  if ( v9 )
  {
    goto LABEL_21;
  }
  v9 = (_QWORD *)MiConsumeSystemCacheTbFlushNeededView(a1, 0x400uLL);
  if ( v9 )
  {
    goto LABEL_21;
  }
  MiReleaseSpinLockExclusive(&dword_140E2F438, CurrentIrql);
  v9 = MiExpandSystemCache((volatile signed __int32 *)a1);
  if ( !v9 )
  {
    ExAcquireSpinLockExclusive(&dword_140E2F438);
    v4 = 1;
    v9 = (_QWORD *)MiConsumeSystemCacheTbFlushNeededView(a1, 1uLL);
    goto LABEL_21;
  }
LABEL_32:
  v1 = v9[2];
LABEL_33:
  if ( v4 )
  {
    v27 = *(_QWORD *)(a1 + 184);
    v33 = 0LL;
    if ( (unsigned int)CcUnmapInactiveViews(v27, 0x40u, 0, &v33) )
    {
      if ( v1 )
      {
        MiReleaseSystemCacheView(0LL, v1);
      }
      v1 = v33;
      MiReadyReservedView(a1, v33);
    }
  }
  v14 = (PVOID **)P;
  if ( P != &P )
  {
    v32 = 0;
    while ( v14 != (PVOID **)&P )
    {
      if ( v14[1] != &P )
      {
        goto LABEL_62;
      }
      v15 = *v14;
      if ( (*v14)[1] != v14 )
      {
        goto LABEL_62;
      }
      P = *v14;
      v15[1] = &P;
      v16 = (unsigned __int64)v14[2];
      v17 = MiLockWorkingSetOptimal(
              a1 + 18816,
              ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
              (unsigned __int8 *)&v32);
      MiSetSystemCacheReverseMap(v18, v16, 0LL);
      MiUnlockWorkingSetOptimal(a1 + 18816, v17, v32);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 2424));
      MiReturnSystemVa(v16, v16 + 0x200000, 7LL);
      ExFreePoolWithTag(v14, 0);
      v14 = (PVOID **)P;
    }
  }
  return v1;
}
