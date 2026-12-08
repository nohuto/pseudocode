/*
 * XREFs of NtfsRepairQuotaIndex
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveVcb
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsDeleteUnusedIds
 *     NtfsExceptionFilter
 *     NtfsIterateMft
 *     NtfsLogEvent
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsVerifyOwnerIndex
 */

void __fastcall NtfsRepairQuotaIndex(_LIST_ENTRY *a1)
{
  __int64 Flink; // rdi
  int v3; // r15d
  int v4; // edx
  int v5; // ebx
  unsigned int *v6; // r13
  int v7; // r12d
  int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // edx
  _FAST_MUTEX *i; // r15
  signed int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // [rsp+34h] [rbp-44h]
  unsigned int v18; // [rsp+34h] [rbp-44h]
  signed int v19; // [rsp+34h] [rbp-44h]
  unsigned int v20; // [rsp+34h] [rbp-44h]
  unsigned int v21; // [rsp+38h] [rbp-40h]
  int v22; // [rsp+90h] [rbp+18h]

  Flink = (__int64)a1[6].Flink;
  v22 = 0;
  v21 = 0;
  if ( (*(_DWORD *)(Flink + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A0FB4u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC00000A2, 0LL, 0LL, 2756532LL);
  }
  NtfsAcquireExclusiveVcb((__int64)a1, Flink, 1);
  if ( (*(_DWORD *)(Flink + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2A0FC0u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000026E, 0LL, 0LL, 2756544LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(Flink + 4624));
  v3 = 0;
  v17 = 0;
  v4 = *(_DWORD *)(Flink + 4504);
  if ( (v4 & 0x40) != 0 )
  {
    v6 = (unsigned int *)(Flink + 4500);
    v8 = *(_DWORD *)(Flink + 4500);
    v7 = v8 & 0x700;
    if ( v7 == 256 )
    {
      v9 = v8 & 0xFFFFF8FF;
      *v6 = v9;
      if ( (v4 & 0xE00) == 0x800 )
      {
        *v6 = v9 | 0x500;
        v7 = 1280;
        a1[12].Blink = (_LIST_ENTRY *)*(unsigned int *)(Flink + 4512);
      }
      else
      {
        *v6 = v9 | 0x1200;
        v10 = v4 & 0xFFFFFFEF;
        *(_DWORD *)(Flink + 4504) = v10;
        *(_DWORD *)(Flink + 4504) = v10 | 0x200;
        v7 = 512;
      }
      v22 = v7;
      *(_QWORD *)(Flink + 4680) = 5LL;
      NtfsLogEvent((__int64)a1, 0LL, 0, 0, 1074004006, 0);
    }
    else
    {
      v22 = v8 & 0x700;
    }
    v5 = -1073741811;
  }
  else
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A0FCFu);
    }
    v3 = -1073741811;
    v17 = -1073741811;
    v6 = (unsigned int *)(Flink + 4500);
    v7 = 0;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(Flink + 4624));
  NtfsReleaseVcb((__int64)a1, Flink);
  if ( (*v6 & 0x1000) != 0 )
  {
    NtfsSaveQuotaFlagsSafe((__int64)a1, Flink);
  }
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags && v17 + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v17, 0x2A101Du);
    }
    NtfsRaiseStatusInternal((__int64)a1, v17, 0LL, 0LL, 2756637LL);
  }
  switch ( v7 )
  {
    case 512:
      v12 = NtfsIterateMft(
              (__int64)a1,
              Flink,
              (__int64 *)(Flink + 4680),
              0,
              (__int64 (__fastcall *)(_LIST_ENTRY *, __int64, __int64))NtfsClearPerFileQuota,
              0LL);
      if ( v12 == -1073741807 )
      {
        v12 = 0;
      }
      v18 = v12;
      if ( v12 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v12 < 0xFFFFFFED
          && v12 != -1073741802
          && (unsigned int)(v12 + 2147483643) > 1
          && v12 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v12, 0x2A1039u);
        }
        NtfsRaiseStatusInternal((__int64)a1, v18, 0LL, 0LL, 2756665LL);
      }
      i = (_FAST_MUTEX *)(Flink + 4624);
      goto LABEL_50;
    case 768:
      i = (_FAST_MUTEX *)(Flink + 4624);
      goto LABEL_51;
    case 1024:
      for ( i = (_FAST_MUTEX *)(Flink + 4624); ; KeReleaseGuardedMutex(i) )
      {
        v19 = NtfsVerifyOwnerIndex((__int64)a1, Flink);
        if ( v19 >= 0 )
        {
          break;
        }
        if ( v21 >= 2 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v19 < 0xFFFFFFED
            && v19 != -1073741802
            && v19 != -1073741807
            && (unsigned int)(v19 + 2147483643) > 1
            && v19 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v19, 0x2A1086u);
          }
          NtfsRaiseStatusInternal((__int64)a1, v19, 0LL, 0LL, 2756742LL);
        }
        ++v21;
LABEL_50:
        KeAcquireGuardedMutex(i);
        *v6 &= 0xFFFFF8FF;
        *v6 |= 0x300u;
        KeReleaseGuardedMutex(i);
        *(_DWORD *)(Flink + 4680) = 256;
LABEL_51:
        NtfsClearAndVerifyQuotaIndex((__int64)a1, Flink);
        KeAcquireGuardedMutex(i);
        *v6 &= 0xFFFFF8FF;
        *v6 |= 0x400u;
      }
      NtfsAcquireExclusiveVcb((__int64)a1, Flink, 1);
      KeAcquireGuardedMutex(i);
      *v6 &= 0xFFFFF8FF;
      *v6 |= 0x1500u;
      v13 = *(_DWORD *)(Flink + 4504);
      if ( (v13 & 0x40) != 0 )
      {
        *(_DWORD *)(Flink + 4504) = v13 | 0x10;
        v5 = 0;
        v20 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A10A2u);
        }
        v20 = -1073741811;
        v7 = v22;
      }
      a1[12].Blink = (_LIST_ENTRY *)*(unsigned int *)(Flink + 4512);
      KeReleaseGuardedMutex(i);
      NtfsReleaseVcb((__int64)a1, Flink);
      if ( (*v6 & 0x1000) != 0 )
      {
        NtfsSaveQuotaFlagsSafe((__int64)a1, Flink);
      }
      if ( v5 < 0 )
      {
        if ( NtfsStatusDebugFlags && v20 + 2147483643 > 1 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v20, 0x2A10B8u);
        }
        NtfsRaiseStatusInternal((__int64)a1, v20, 0LL, 0LL, 2756792LL);
      }
      *(_QWORD *)(Flink + 4680) = 5LL;
      break;
    case 1280:
      break;
    case 1536:
LABEL_93:
      NtfsDeleteUnusedIds((__int64)a1, Flink);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(Flink + 4624));
      *(_DWORD *)(Flink + 4500) |= 0x1000u;
      *(_DWORD *)(Flink + 4504) &= ~0x800u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(Flink + 4624));
      if ( (*(_DWORD *)(Flink + 4500) & 0x1000) != 0 )
      {
        NtfsSaveQuotaFlagsSafe((__int64)a1, Flink);
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(Flink + 4624));
      *(_DWORD *)(Flink + 4500) &= 0xFFFFF8FF;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(Flink + 4624));
      goto LABEL_96;
    default:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A1143u);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2A1144u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, 0LL, 2756932LL);
  }
  v3 = NtfsIterateMft(
         (__int64)a1,
         Flink,
         (__int64 *)(Flink + 4680),
         0,
         (__int64 (__fastcall *)(_LIST_ENTRY *, __int64, __int64))NtfsRepairPerFileQuota,
         0LL);
  if ( v3 == -1073741807 )
  {
    v3 = 0;
  }
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v3 < 0xFFFFFFED
      && v3 != -1073741802
      && (unsigned int)(v3 + 2147483643) > 1
      && v3 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v3, 0x2A10DAu);
    }
    NtfsRaiseStatusInternal((__int64)a1, v3, 0LL, 0LL, 2756826LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(Flink + 4624));
  v14 = *(_DWORD *)(Flink + 4500) | 0x1000;
  *(_DWORD *)(Flink + 4500) = v14;
  v15 = *(_DWORD *)(Flink + 4504);
  if ( (v15 & 0x800) != 0 )
  {
    v16 = v14 & 0xFFFFF8FF;
    *(_DWORD *)(Flink + 4500) = v16;
    *(_DWORD *)(Flink + 4500) = v16 | 0x600;
    v7 = 1536;
    *(_DWORD *)(Flink + 4680) = 256;
  }
  *(_DWORD *)(Flink + 4504) = v15 & 0xFFFFF9FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(Flink + 4624));
  if ( (*(_DWORD *)(Flink + 4500) & 0x1000) != 0 )
  {
    NtfsSaveQuotaFlagsSafe((__int64)a1, Flink);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(Flink + 4624));
  if ( (*(_DWORD *)(Flink + 4500) & 0x600) != 0x600 )
  {
    *(_DWORD *)(Flink + 4500) &= 0xFFFFF8FF;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(Flink + 4624));
  if ( v7 == 1536 )
  {
    goto LABEL_93;
  }
LABEL_96:
  NtfsLogEvent((__int64)a1, 0LL, 0, 0, 1074004007, v3);
}
