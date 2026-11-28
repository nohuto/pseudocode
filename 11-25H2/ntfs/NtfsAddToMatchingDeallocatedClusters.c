/*
 * XREFs of NtfsAddToMatchingDeallocatedClusters @ 0x14025F968
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x14022F840 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pdq_EtwWriteTransfer @ 0x140051520 (McTemplateU0pdq_EtwWriteTransfer.c)
 *     McTemplateU0qpii_EtwWriteTransfer @ 0x1400515AC (McTemplateU0qpii_EtwWriteTransfer.c)
 *     FsLibGetNextExtent @ 0x1400BA720 (FsLibGetNextExtent.c)
 *     NtfsAllocateDeallocatedClusters @ 0x14025FDFC (NtfsAllocateDeallocatedClusters.c)
 */

__int64 __fastcall NtfsAddToMatchingDeallocatedClusters(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        char a5,
        int a6)
{
  _DWORD *v7; // rbx
  __int64 *v8; // rsi
  __int64 v10; // r12
  __int64 DeallocatedClusters; // rdi
  __int64 *v12; // rcx
  __int64 v13; // r14
  int v14; // esi
  ULONG v15; // eax
  unsigned int v16; // r12d
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // ebx
  unsigned int v20; // r8d
  __int64 *v22; // rax
  __int64 v23; // rcx
  LONGLONG v24; // r12
  LONGLONG v25; // r14
  NTSTATUS v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  signed __int64 v29; // rcx
  signed __int64 v30; // rax
  __int64 v31; // rtt
  signed __int64 v32; // rax
  __int64 v33; // rtt
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 *v36; // rcx
  LONGLONG SectorCount; // [rsp+30h] [rbp-38h] BYREF
  __int64 v38; // [rsp+38h] [rbp-30h]
  __int64 *v39[5]; // [rsp+40h] [rbp-28h] BYREF
  ULONG v40; // [rsp+B0h] [rbp+48h]
  LONGLONG Vbn; // [rsp+B8h] [rbp+50h] BYREF
  __int64 *v42; // [rsp+C0h] [rbp+58h]
  __int64 *v43; // [rsp+C8h] [rbp+60h]

  v43 = (__int64 *)a4;
  v42 = a3;
  v7 = (_DWORD *)(a1 + 16);
  v8 = (__int64 *)a4;
  v38 = 0LL;
  v39[2] = 0LL;
  v10 = 0LL;
  v40 = 0;
  DeallocatedClusters = 0LL;
  Vbn = 0LL;
  SectorCount = 0LL;
  if ( (!a1 || (*v7 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000000LL) != 0 )
  {
    McTemplateU0pdq_EtwWriteTransfer(a1, 0LL, a4, a6, a5);
  }
  v12 = v8;
  if ( !a5 )
    v12 = v8 + 1;
  v13 = *v12;
  if ( *v12 != a2 + 1608 )
  {
    v14 = a6;
    while ( 1 )
    {
      v7 = (_DWORD *)(a1 + 16);
      DeallocatedClusters = v13;
      if ( (!a1 || (*v7 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000000LL) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer((__int64)v12, &strucsup_c17634, v13, *(_DWORD *)(v13 + 56));
      }
      if ( *(_DWORD *)(v13 + 56) == v14 )
        break;
LABEL_21:
      if ( a5 )
        v13 = *(_QWORD *)v13;
      else
        v13 = *(_QWORD *)(v13 + 8);
      DeallocatedClusters = 0LL;
      if ( v13 == a2 + 1608 )
      {
LABEL_25:
        v8 = v43;
        v10 = v38;
        goto LABEL_26;
      }
    }
    v15 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v13 + 16));
    v40 = v15;
    v16 = v15;
    if ( a1 )
    {
      if ( (*v7 & 0x100000) != 0 )
      {
LABEL_19:
        if ( v16 <= 0x200 )
          goto LABEL_25;
        v38 = v13;
        goto LABEL_21;
      }
      v7 = (_DWORD *)(a1 + 16);
    }
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000000LL) != 0 )
      McTemplateU0pd_EtwWriteTransfer((__int64)v12, &strucsup_c17645, v13, v15);
    goto LABEL_19;
  }
LABEL_26:
  if ( (!a1 || (*v7 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000000LL) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer((__int64)v12, &strucsup_c17661, DeallocatedClusters);
  }
  if ( DeallocatedClusters )
    goto LABEL_47;
  DeallocatedClusters = NtfsAllocateDeallocatedClusters(v12, a2);
  if ( !DeallocatedClusters )
  {
    if ( !v10 )
    {
      v19 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 2245908;
LABEL_39:
        NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
      }
      return v19;
    }
    DeallocatedClusters = v10;
  }
  *(_DWORD *)(DeallocatedClusters + 56) = a6;
  if ( a5 )
  {
    v18 = *v8;
    if ( *(__int64 **)(*v8 + 8) == v8 )
    {
      *(_QWORD *)DeallocatedClusters = v18;
      *(_QWORD *)(DeallocatedClusters + 8) = v8;
      *(_QWORD *)(v18 + 8) = DeallocatedClusters;
      *v8 = DeallocatedClusters;
      goto LABEL_43;
    }
LABEL_76:
    __fastfail(3u);
  }
  v22 = (__int64 *)v8[1];
  if ( (__int64 *)*v22 != v8 )
    goto LABEL_76;
  *(_QWORD *)DeallocatedClusters = v8;
  *(_QWORD *)(DeallocatedClusters + 8) = v22;
  *v22 = DeallocatedClusters;
  v8[1] = DeallocatedClusters;
LABEL_43:
  v40 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000000LL) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(v17, (__int64)&strucsup_c17701);
  }
LABEL_47:
  v39[0] = v42;
  v39[1] = 0LL;
  while ( 1 )
  {
    if ( !FsLibGetNextExtent(v39, &Vbn, &SectorCount) )
      return 0LL;
    v24 = Vbn;
    v25 = SectorCount;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000000LL) != 0 )
    {
      McTemplateU0qpii_EtwWriteTransfer(
        v23,
        &strucsup_c17711,
        (*(_DWORD *)(DeallocatedClusters + 56) & 0x10) == 0,
        DeallocatedClusters,
        Vbn,
        SectorCount);
    }
    v26 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(DeallocatedClusters + 16), v24, v24, v25);
    v27 = 0LL;
    v19 = v26;
    if ( v26 < 0 )
      break;
    *(_QWORD *)(DeallocatedClusters + 48) += v25;
    *(_QWORD *)(a2 + 312) += v25;
    if ( (*(_DWORD *)(DeallocatedClusters + 56) & 0x20) != 0 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      v28 = v25 + *(_QWORD *)(a2 + 328);
      *(_QWORD *)(a2 + 328) = v28;
      if ( v28 > *(_QWORD *)(a2 + 8320) )
        *(_QWORD *)(a2 + 8320) = v28;
      v29 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6368) - (v28 >> 8) - v28;
      if ( v29 <= 0 )
        v29 = 0LL;
      do
      {
        v30 = *(_QWORD *)(a2 + 8344);
        if ( v29 >= v30 )
          break;
        v31 = *(_QWORD *)(a2 + 8344);
      }
      while ( v31 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v29, v30) );
      do
      {
        v32 = *(_QWORD *)(a2 + 8352);
        if ( v29 <= v32 )
          break;
        v33 = *(_QWORD *)(a2 + 8352);
      }
      while ( v33 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v29, v32) );
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      v24 = Vbn;
      v25 = SectorCount;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000000LL) != 0 )
    {
      McTemplateU0qpii_EtwWriteTransfer(
        v27,
        &strucsup_c17740,
        (*(_DWORD *)(DeallocatedClusters + 56) & 0x10) == 0,
        DeallocatedClusters,
        v24,
        v25);
    }
    if ( ++v40 > 0x200 )
    {
      v34 = NtfsAllocateDeallocatedClusters(v27, a2);
      if ( v34 )
      {
        DeallocatedClusters = v34;
        *(_DWORD *)(v34 + 56) = a6;
        if ( a5 )
        {
          v35 = *v8;
          if ( *(__int64 **)(*v8 + 8) != v8 )
            goto LABEL_76;
          *(_QWORD *)v34 = v35;
          *(_QWORD *)(v34 + 8) = v8;
          *(_QWORD *)(v35 + 8) = v34;
          *v8 = v34;
        }
        else
        {
          v36 = (__int64 *)v8[1];
          if ( (__int64 *)*v36 != v8 )
            goto LABEL_76;
          *(_QWORD *)v34 = v8;
          *(_QWORD *)(v34 + 8) = v36;
          *v36 = v34;
          v8[1] = v34;
        }
      }
      v40 = 0;
    }
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v26 < 0xFFFFFFED
    && v26 != -1073741802
    && v26 != -1073741807
    && (unsigned int)(v26 + 2147483643) > 1
    && v26 != -1073741608 )
  {
    v20 = 2245953;
    goto LABEL_39;
  }
  return v19;
}
