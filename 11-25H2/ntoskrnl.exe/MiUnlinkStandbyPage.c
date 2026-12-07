/*
 * XREFs of MiUnlinkStandbyPage
 * Callers:
 *     MiRemoveLowestPriorityStandbyPage
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeBugCheckEx
 *     KeSetEvent
 *     MiGetPfnSlabType
 *     MiObtainFreePages
 *     MiRestoreTransitionPte
 *     MiSearchChannelTable
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiUnlinkProtectedStandbyPfn
 *     MiUpdateAvailableEventsAtDpc
 *     MiUpdateLargePageCandidateValue
 */

__int64 __fastcall MiUnlinkStandbyPage(__int64 a1, __int64 a2, ULONG_PTR a3, ULONG_PTR a4, __int16 a5)
{
  __int64 v5; // r14
  ULONG_PTR v10; // rsi
  ULONG_PTR v11; // r8
  unsigned __int64 v12; // rdx
  volatile signed __int32 *v13; // r9
  unsigned int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r10
  __int64 v17; // r8
  volatile signed __int64 *v18; // r10
  volatile signed __int64 v19; // rdx
  signed __int64 v20; // r8
  signed __int64 v21; // rcx
  unsigned __int64 v22; // r10
  ULONG_PTR v23; // r14
  __int64 v24; // r11
  unsigned __int64 v25; // r8
  int v26; // edx
  char *v27; // rax
  int i; // ecx
  int v29; // r9d
  unsigned int v30; // r14d
  unsigned int v31; // r14d
  unsigned __int8 v32; // cl
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // r10
  __int64 v35; // r9
  signed __int64 v36; // rdx
  signed __int64 v37; // rax
  __int64 v38; // r9
  int v39; // r14d
  int v40; // eax
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // r8
  signed __int64 v43; // rdx
  signed __int64 v44; // rax
  signed __int64 v45; // rdx
  volatile signed __int32 *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r8
  unsigned __int64 v49; // rdi
  unsigned int v50; // ebx
  __int64 v51; // rcx
  __int64 result; // rax
  signed __int64 v53; // rdx
  ULONG_PTR v54; // rcx
  __int64 v55; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int v57; // eax
  unsigned __int64 v58; // rcx
  __int64 v59; // [rsp+30h] [rbp-B8h]
  __int64 v60; // [rsp+40h] [rbp-A8h]
  unsigned int v61; // [rsp+48h] [rbp-A0h]
  void *retaddr; // [rsp+E8h] [rbp+0h]
  int v63; // [rsp+100h] [rbp+18h]
  int v64; // [rsp+100h] [rbp+18h]

  v5 = 48 * a4;
  v10 = 48 * a4 - 0x220000000000LL;
  if ( !*(_QWORD *)a3 )
  {
    KeBugCheckEx(0x4Eu, 1uLL, a3, *(_QWORD *)(a1 + 18688), 0LL);
  }
  _InterlockedDecrement64((volatile signed __int64 *)a3);
  if ( dword_140E302CC == 1 )
  {
    v11 = a4 & 0x1F;
    LOBYTE(v12) = 1;
    v13 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30320 + 1) + 4 * (a4 >> 5));
    if ( v11 + 1 <= 0x20 )
    {
      v14 = 1 << v11;
LABEL_5:
      _InterlockedOr(v13, v14);
      goto LABEL_6;
    }
    if ( (a4 & 0x1F) == 0 )
    {
      goto LABEL_61;
    }
    _InterlockedOr(v13++, ((1 << (32 - (a4 & 0x1F))) - 1) << v11);
    v12 = 1LL - (32 - (unsigned int)(a4 & 0x1F));
    if ( v12 >= 0x20 )
    {
      v58 = v12 >> 5;
      v12 += -32LL * (v12 >> 5);
      do
      {
        *v13++ = -1;
        --v58;
      }
      while ( v58 );
    }
    if ( v12 )
    {
LABEL_61:
      v14 = (1 << v12) - 1;
      goto LABEL_5;
    }
  }
LABEL_6:
  if ( (*(_DWORD *)(v10 + 32) & 0x8000000) != 0 )
  {
    MiUnlinkProtectedStandbyPfn((_QWORD *)v10);
    v63 = 1;
  }
  else
  {
    v15 = *(_QWORD *)(v10 + 24);
    v63 = 0;
    v16 = *(_QWORD *)v10 & 0xFFFFFFFFFFLL;
    v17 = v15 & 0xFFFFFFFFFFLL;
    if ( (v15 & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(a3 + 16) = v16;
    }
    else
    {
      *(_QWORD *)(48 * v17 - 0x220000000000LL) = *(_QWORD *)v10 ^ (*(_QWORD *)(48 * v17 - 0x220000000000LL) ^ *(_QWORD *)v10) & 0xFFFFFF0000000000uLL;
    }
    if ( v16 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(a3 + 24) = v17;
    }
    else
    {
      v18 = (volatile signed __int64 *)(48 * v16 - 0x21FFFFFFFFE8LL);
      v19 = *v18;
      v20 = _InterlockedCompareExchange64(v18, v15 ^ (v15 ^ *v18) & 0xFFFFFF0000000000uLL, *v18);
      if ( v19 != v20 )
      {
        do
        {
          v21 = v20;
          v20 = _InterlockedCompareExchange64(v18, v15 ^ (v15 ^ v20) & 0xFFFFFF0000000000uLL, v20);
        }
        while ( v21 != v20 );
      }
    }
  }
  v22 = 0xAAAAAAAAAAAAAAABuLL;
  v23 = 0xAAAAAAAAAAAAAAABuLL * (v5 >> 4);
  v24 = 48 * v23;
  v25 = 48 * v23 - 0x220000000000LL;
  v59 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v25 + 40) >> 43) & 0x3FFLL));
  v26 = dword_140E2DD44;
  if ( dword_140E2DD40 > (unsigned int)dword_140E2DD44
    || (v27 = (char *)qword_140E2DDA0 + 16 * dword_140E2DD40, v23 < *(_QWORD *)v27)
    || dword_140E2DD40 != dword_140E2DD44 && v23 >= *((_QWORD *)v27 + 2) )
  {
    for ( i = 0; ; i = v29 + 1 )
    {
      while ( 1 )
      {
        if ( v26 < i )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v23, 0LL, 0LL);
        }
        v29 = (i + v26) >> 1;
        v27 = (char *)qword_140E2DDA0 + 16 * v29;
        if ( v23 >= *(_QWORD *)v27 )
        {
          break;
        }
        if ( !v29 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v23, (ULONG_PTR)qword_140E2DDA0, 0LL);
        }
        v26 = v29 - 1;
      }
      if ( v29 == dword_140E2DD44 || v23 < *((_QWORD *)v27 + 2) )
      {
        break;
      }
    }
    dword_140E2DD40 = (i + v26) >> 1;
    v22 = 0xAAAAAAAAAAAAAAABuLL;
  }
  v30 = *(_DWORD *)(v25 + 32);
  v61 = *((_DWORD *)v27 + 2);
  if ( (v30 & 0x8000000) != 0
    && (v25 < 0xFFFFDE0000000000uLL
     || v25 >= 48 * qword_140E2DE60 - 0x21FFFFFFFFD0LL
     || (v54 = 0xAAAAAAAAAAAAAAABuLL * (v24 >> 4), v54 >= qword_140E35D80) && v54 < qword_140E35D80 + 2048
     || (BYTE2(v30) & 7) != 6 && (unsigned int)MiGetPfnSlabType(v25) == 9) )
  {
    v31 = 5;
  }
  else
  {
    v31 = HIBYTE(v30) & 7;
  }
  if ( qword_140E2DDA8 )
  {
    v32 = *((_BYTE *)MiSearchChannelTable(v22 * (v24 >> 4)) + 12);
  }
  else
  {
    v32 = 0;
  }
  v60 = *(_QWORD *)(v59 + 16) + 57216LL * v61 + 88 * (v31 + 8LL * v32 + 59);
  v33 = (8LL * (*(_DWORD *)(v10 + 36) & 0xFFE00000)) | (((*(_QWORD *)v10 >> 20) | *(_QWORD *)(v10 + 40) & 0xF80000000000000uLL) >> 20);
  v34 = (*(_QWORD *)(v10 + 24) >> 40) & 0x7FFFFLL | ((unsigned __int64)(*(_DWORD *)(v10 + 36) & 0x1FFFFF) << 19);
  if ( v33 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(v60 + 24) = v34;
  }
  else
  {
    v35 = 48 * v33 - 0x220000000000LL;
    v36 = *(_QWORD *)(v35 + 24);
    v37 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v35 + 24),
            (v34 << 40) ^ (v36 ^ (v34 << 40)) & 0xF80000FFFFFFFFFFuLL,
            v36);
    if ( v36 != v37 )
    {
      do
      {
        v53 = v37;
        v37 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v35 + 24),
                (v34 << 40) ^ (v37 ^ (v34 << 40)) & 0xF80000FFFFFFFFFFuLL,
                v37);
      }
      while ( v53 != v37 );
    }
    *(_DWORD *)(v35 + 36) = *(_DWORD *)(v35 + 36) & 0xFFE00000 | (v34 >> 19);
  }
  if ( v34 == 0x3FFFFFFFFFLL )
  {
    v39 = 0;
    *(_QWORD *)(v60 + 16) = v33;
  }
  else
  {
    v38 = 48 * v34 - 0x220000000000LL;
    v39 = 0;
    v40 = *(_DWORD *)(v38 + 36);
    *(_QWORD *)v38 = *(_QWORD *)v38 & 0xFFFFFFFFFFLL | (v33 << 40);
    v41 = v33;
    v42 = v33 << 20;
    *(_DWORD *)(v38 + 36) = v40 & 0x1FFFFF | ((unsigned int)(v41 >> 24) << 21);
    v43 = *(_QWORD *)(v38 + 40);
    v44 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v38 + 40),
            v42 ^ (v42 ^ v43) & 0xF07FFFFFFFFFFFFFuLL,
            v43);
    if ( v43 != v44 )
    {
      do
      {
        v45 = v44;
        v44 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v38 + 40),
                v42 ^ (v42 ^ v44) & 0xF07FFFFFFFFFFFFFuLL,
                v44);
      }
      while ( v45 != v44 );
    }
  }
  _InterlockedDecrement64((volatile signed __int64 *)v60);
  if ( v63 )
  {
    v64 = *(_DWORD *)(v10 + 32);
    HIBYTE(v64) &= ~8u;
    *(_DWORD *)(v10 + 32) = v64;
  }
  if ( *(_BYTE *)a2 )
  {
    if ( *(_BYTE *)(a2 + 24) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a2 + 16) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      *(_BYTE *)(a2 + 24) = 0;
    }
    if ( *(_BYTE *)(a2 + 48) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a2 + 40) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      *(_BYTE *)(a2 + 48) = 0;
    }
    if ( *(_BYTE *)(a2 + 72) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a2 + 64) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      *(_BYTE *)(a2 + 72) = 0;
    }
    if ( *(_BYTE *)(a2 + 96) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a2 + 88) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      *(_BYTE *)(a2 + 96) = 0;
    }
    v46 = (volatile signed __int32 *)(a3 + 32);
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v46, 0xBFFFFFFF);
      _InterlockedDecrement(v46);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v46, retaddr);
    }
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a3 + 32));
  }
  MiUpdateLargePageCandidateValue(a1, a4, 3, 2, 0LL);
  v49 = _InterlockedDecrement64((volatile signed __int64 *)(a1 + 18688));
  if ( v49 == *(_QWORD *)(a1 + 16640) || v49 == *(_QWORD *)(a1 + 16648) )
  {
    MiUpdateAvailableEventsAtDpc(a1);
  }
  if ( v49 > 0x420 )
  {
    goto LABEL_47;
  }
  v55 = *(_QWORD *)(a1 + 17600);
  if ( !v55 || !*(_BYTE *)(v55 + 52) )
  {
    MiObtainFreePages(a1, v47, v48);
  }
  if ( v49 >= 0xA0 )
  {
LABEL_47:
    v50 = 1;
  }
  else
  {
    v50 = 1;
    if ( v49 + 1 >= 0xA0 )
    {
      MiSlabDemotionLowMemoryConditionUpdate(a1, 1);
      if ( *(_DWORD *)(a1 + 1204) != -1 )
      {
        KeSetEvent((PRKEVENT)(a1 + 1056), 0, 0);
      }
    }
  }
  if ( v49 < 0x9F && (a5 & 0x200) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0xC) != 8 )
    {
      v57 = *(_DWORD *)(a1 + 4);
      if ( v49 < 0x20 && (v57 & 4) != 0 )
      {
LABEL_91:
        v50 = v39;
        goto LABEL_49;
      }
      if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 2) == 0 || v49 < 0x21 )
      {
        if ( (v57 & 0x10) != 0 )
        {
          v39 = 1;
        }
        goto LABEL_91;
      }
    }
  }
LABEL_49:
  *(_QWORD *)(v10 + 24) &= 0xFFFFFF0000000000uLL;
  MiRestoreTransitionPte(v10, 0);
  v51 = 7232LL;
  result = v50;
  if ( *(__int64 *)(v10 + 40) >= 0 )
  {
    v51 = 16320LL;
  }
  _InterlockedDecrement64((volatile signed __int64 *)(v51 + a1));
  return result;
}
