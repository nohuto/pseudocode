/*
 * XREFs of NtfsRepairQuotaIndex @ 0x1400EB3F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsLogEvent @ 0x14005638C (NtfsLogEvent.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E8DA0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1400E9A70 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1400EC038 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1400EC484 (NtfsVerifyOwnerIndex.c)
 *     NtfsIterateMft @ 0x140156060 (NtfsIterateMft.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsRepairQuotaIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  int v5; // r15d
  int v6; // edx
  int v7; // ebx
  unsigned int *v8; // r13
  int v9; // r12d
  int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // edx
  struct _FAST_MUTEX *i; // r15
  signed int v14; // eax
  __int64 v15; // r8
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // eax
  unsigned int v20; // [rsp+34h] [rbp-44h]
  int v21; // [rsp+34h] [rbp-44h]
  int v22; // [rsp+34h] [rbp-44h]
  unsigned int v23; // [rsp+34h] [rbp-44h]
  unsigned int v24; // [rsp+38h] [rbp-40h]
  int v25; // [rsp+90h] [rbp+18h]

  v4 = *(_QWORD *)(a1 + 96);
  v25 = 0;
  v24 = 0;
  if ( (*(_DWORD *)(v4 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A0FB4u);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2756532LL);
  }
  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(a1, v4, a3);
  if ( (*(_DWORD *)(v4 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2A0FC0u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2756544LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  v5 = 0;
  v20 = 0;
  v6 = *(_DWORD *)(v4 + 4504);
  if ( (v6 & 0x40) != 0 )
  {
    v8 = (unsigned int *)(v4 + 4500);
    v10 = *(_DWORD *)(v4 + 4500);
    v9 = v10 & 0x700;
    if ( v9 == 256 )
    {
      v11 = v10 & 0xFFFFF8FF;
      *v8 = v11;
      if ( (v6 & 0xE00) == 0x800 )
      {
        *v8 = v11 | 0x500;
        v9 = 1280;
        *(_QWORD *)(a1 + 200) = *(unsigned int *)(v4 + 4512);
      }
      else
      {
        *v8 = v11 | 0x1200;
        v12 = v6 & 0xFFFFFFEF;
        *(_DWORD *)(v4 + 4504) = v12;
        *(_DWORD *)(v4 + 4504) = v12 | 0x200;
        v9 = 512;
      }
      v25 = v9;
      *(_QWORD *)(v4 + 4680) = 5LL;
      NtfsLogEvent(a1, 0LL, 0, 0, 1074004006, 0);
    }
    else
    {
      v25 = v10 & 0x700;
    }
    v7 = -1073741811;
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A0FCFu);
    v5 = -1073741811;
    v20 = -1073741811;
    v8 = (unsigned int *)(v4 + 4500);
    v9 = 0;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  NtfsReleaseVcb(a1, v4);
  if ( (*v8 & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1, v4);
  if ( v5 < 0 )
  {
    if ( NtfsStatusDebugFlags && v20 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v20, 0x2A101Du);
    NtfsRaiseStatusInternal(a1, v20, 0, 0, 2756637LL);
  }
  switch ( v9 )
  {
    case 512:
      v14 = NtfsIterateMft(a1, (__int64)NtfsClearPerFileQuota, 0LL);
      if ( v14 == -1073741807 )
        v14 = 0;
      v21 = v14;
      if ( v14 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v14 < 0xFFFFFFED
          && v14 != -1073741802
          && (unsigned int)(v14 + 2147483643) > 1
          && v14 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v14, 0x2A1039u);
        }
        NtfsRaiseStatusInternal(a1, v21, 0, 0, 2756665LL);
      }
      i = (struct _FAST_MUTEX *)(v4 + 4624);
      goto LABEL_50;
    case 768:
      i = (struct _FAST_MUTEX *)(v4 + 4624);
      goto LABEL_51;
    case 1024:
      for ( i = (struct _FAST_MUTEX *)(v4 + 4624); ; KeReleaseGuardedMutex(i) )
      {
        v22 = NtfsVerifyOwnerIndex(a1);
        if ( v22 >= 0 )
          break;
        if ( v24 >= 2 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v22 < 0xFFFFFFED
            && v22 != -1073741802
            && v22 != -1073741807
            && (unsigned int)(v22 + 2147483643) > 1
            && v22 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v22, 0x2A1086u);
          }
          NtfsRaiseStatusInternal(a1, v22, 0, 0, 2756742LL);
        }
        ++v24;
LABEL_50:
        KeAcquireGuardedMutex(i);
        *v8 &= 0xFFFFF8FF;
        *v8 |= 0x300u;
        KeReleaseGuardedMutex(i);
        *(_DWORD *)(v4 + 4680) = 256;
LABEL_51:
        NtfsClearAndVerifyQuotaIndex(a1, v4);
        KeAcquireGuardedMutex(i);
        *v8 &= 0xFFFFF8FF;
        *v8 |= 0x400u;
      }
      LOBYTE(v15) = 1;
      NtfsAcquireExclusiveVcb(a1, v4, v15);
      KeAcquireGuardedMutex(i);
      *v8 &= 0xFFFFF8FF;
      *v8 |= 0x1500u;
      v16 = *(_DWORD *)(v4 + 4504);
      if ( (v16 & 0x40) != 0 )
      {
        *(_DWORD *)(v4 + 4504) = v16 | 0x10;
        v7 = 0;
        v23 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A10A2u);
        v23 = -1073741811;
        v9 = v25;
      }
      *(_QWORD *)(a1 + 200) = *(unsigned int *)(v4 + 4512);
      KeReleaseGuardedMutex(i);
      NtfsReleaseVcb(a1, v4);
      if ( (*v8 & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1, v4);
      if ( v7 < 0 )
      {
        if ( NtfsStatusDebugFlags && v23 + 2147483643 > 1 )
          NtfsStatusTraceAndDebugInternal(a1, v23, 0x2A10B8u);
        NtfsRaiseStatusInternal(a1, v23, 0, 0, 2756792LL);
      }
      *(_QWORD *)(v4 + 4680) = 5LL;
      break;
    case 1280:
      break;
    case 1536:
LABEL_93:
      NtfsDeleteUnusedIds(a1, v4);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
      *(_DWORD *)(v4 + 4500) |= 0x1000u;
      *(_DWORD *)(v4 + 4504) &= ~0x800u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
      if ( (*(_DWORD *)(v4 + 4500) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1, v4);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
      *(_DWORD *)(v4 + 4500) &= 0xFFFFF8FF;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
      goto LABEL_96;
    default:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A1143u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2A1144u);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2756932LL);
  }
  v5 = NtfsIterateMft(a1, (__int64)NtfsRepairPerFileQuota, 0LL);
  if ( v5 == -1073741807 )
    v5 = 0;
  if ( v5 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v5 < 0xFFFFFFED
      && v5 != -1073741802
      && (unsigned int)(v5 + 2147483643) > 1
      && v5 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v5, 0x2A10DAu);
    }
    NtfsRaiseStatusInternal(a1, v5, 0, 0, 2756826LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  v17 = *(_DWORD *)(v4 + 4500) | 0x1000;
  *(_DWORD *)(v4 + 4500) = v17;
  v18 = *(_DWORD *)(v4 + 4504);
  if ( (v18 & 0x800) != 0 )
  {
    v19 = v17 & 0xFFFFF8FF;
    *(_DWORD *)(v4 + 4500) = v19;
    *(_DWORD *)(v4 + 4500) = v19 | 0x600;
    v9 = 1536;
    *(_DWORD *)(v4 + 4680) = 256;
  }
  *(_DWORD *)(v4 + 4504) = v18 & 0xFFFFF9FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  if ( (*(_DWORD *)(v4 + 4500) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1, v4);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  if ( (*(_DWORD *)(v4 + 4500) & 0x600) != 0x600 )
    *(_DWORD *)(v4 + 4500) &= 0xFFFFF8FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  if ( v9 == 1536 )
    goto LABEL_93;
LABEL_96:
  NtfsLogEvent(a1, 0LL, 0, 0, 1074004007, v5);
}
