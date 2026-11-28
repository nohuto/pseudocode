/*
 * XREFs of NtfsSendFileTypeNotification @ 0x140270704
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsTagFileForStorageNotification @ 0x140252E50 (NtfsTagFileForStorageNotification.c)
 */

__int64 __fastcall NtfsSendFileTypeNotification(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r9
  int v9; // r8d
  int v10; // eax
  __int64 v11; // r15
  _OWORD *PoolWithTag; // r12
  unsigned int v13; // r8d
  int v14; // r9d
  char v16; // [rsp+30h] [rbp-48h]
  int v17; // [rsp+34h] [rbp-44h]
  PVOID P; // [rsp+40h] [rbp-38h]

  P = 0LL;
  v16 = 0;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v4 = *(_QWORD *)(a2 + 184);
    v5 = *(_QWORD *)(v4 + 48);
    v6 = *(__int64 **)(v5 + 24);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v5 + 32);
      v8 = v6[23];
      v9 = *(_DWORD *)(v6[24] + 4);
      if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
      if ( v7 )
        v10 = *(unsigned __int8 *)(v7 + 88);
      else
        v10 = 5;
    }
    else
    {
      v7 = 0LL;
      v8 = 0LL;
      v10 = 1;
    }
    if ( v10 == 2 && (*(_DWORD *)(v8 + 4) & 4) != 0 )
    {
      if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_23;
        v13 = 1207909;
        goto LABEL_25;
      }
      if ( *(_DWORD *)(v4 + 16) < 0x18u || *(_DWORD *)(v4 + 8) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x126E70u);
        v17 = -1073741789;
        goto LABEL_47;
      }
      v11 = *(_QWORD *)(a2 + 24);
      if ( (*(_BYTE *)v11 & 3) == 3 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_23;
        v13 = 1207933;
        goto LABEL_25;
      }
      if ( *(_DWORD *)(v11 + 4) == 1 )
      {
        if ( (*(_DWORD *)v11 & 2) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x126E96u);
          v17 = -1073741637;
        }
        else
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x6646744Eu);
          P = PoolWithTag;
          *PoolWithTag = *(_OWORD *)(v11 + 8);
          NtfsAcquireExclusiveScbEx(a1, (__int64)v6, 0);
          v16 = 1;
          if ( v6[78] )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A4, 0x126EC3u);
            v17 = -1073741404;
          }
          else
          {
            v6[78] = (__int64)PoolWithTag;
            NtfsPreloadAllocationInternal(
              a1,
              (__int64)v6,
              0,
              0LL,
              (v6[3] + *(unsigned int *)(v6[24] + 480)) >> *(_BYTE *)(v6[24] + 488),
              0LL);
            v14 = (*(_DWORD *)v11 & 1) != 0;
            if ( (*(_DWORD *)v11 & 2) != 0 )
              v14 |= 2u;
            v17 = NtfsTagFileForStorageNotification(a1, a2, v6, v14, v6[3]);
            if ( v17 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v17 < 0xFFFFFFED
                && v17 != -1073741802
                && v17 != -1073741807
                && (unsigned int)(v17 + 2147483643) > 1
                && v17 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v17, 0x126EF3u);
              }
              NtfsRaiseStatusInternal(a1, v17, 0, 0, 1208051LL);
            }
            P = 0LL;
          }
        }
        goto LABEL_47;
      }
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1207943;
        goto LABEL_25;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v13 = 1207897;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
    }
LABEL_23:
    v17 = -1073741811;
LABEL_47:
    if ( P )
    {
      if ( !v16 )
      {
        NtfsAcquireExclusiveScbEx(a1, (__int64)v6, 0);
        v16 = 1;
      }
      if ( (PVOID)v6[78] == P )
        v6[78] = 0LL;
    }
    if ( v16 )
      NtfsReleaseFcbEx(a1, v6[23], 0);
    if ( P )
      ExFreePoolWithTag(P, 0);
    if ( NtfsStatusDebugFlags
      && v17
      && v17 != 294
      && (unsigned int)(v17 - 298) > 1
      && (unsigned int)(v17 + 2147483643) > 1
      && v17 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v17, 0x126F2Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v17, a2 != 0, v17 >= 0);
    if ( NtfsStatusDebugFlags
      && v17
      && v17 != 294
      && (unsigned int)(v17 - 298) > 1
      && (unsigned int)(v17 + 2147483643) > 1
      && v17 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v17, 0x126F2Bu);
    }
    return (unsigned int)v17;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126E3Cu);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126E3Du);
  return 3221225485LL;
}
