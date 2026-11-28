/*
 * XREFs of lstrcmpiW @ 0x180023100
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall lstrcmpiW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  int v4; // r14d
  __int64 v5; // rcx
  __int64 LocHashNode; // rbx
  __int16 *v7; // rbx
  __int64 v8; // rax
  __int64 i; // rdx
  __int64 v10; // rbx
  __int16 *v11; // rbx
  int v12; // eax
  PVOID SortNode; // rax
  PVOID v15; // rax
  int v16; // eax
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  __int64 v20; // [rsp+68h] [rbp-8h]

  v4 = 256;
  v5 = *(_QWORD *)(GetCurrentNlsCache(lpString1, lpString2) + 16);
  if ( v5 )
    goto LABEL_6;
  LocHashNode = *((_QWORD *)P + 8);
  if ( LocHashNode )
  {
    while ( *(_DWORD *)LocHashNode != 1024 )
    {
      LocHashNode = *(_QWORD *)(LocHashNode + 88);
      if ( !LocHashNode )
        goto LABEL_35;
    }
    goto LABEL_4;
  }
LABEL_35:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocHashNode = *((_QWORD *)P + 8);
  if ( LocHashNode )
  {
    while ( *(_DWORD *)LocHashNode != 1024 )
    {
      LocHashNode = *(_QWORD *)(LocHashNode + 88);
      if ( !LocHashNode )
        goto LABEL_65;
    }
  }
  else
  {
LABEL_65:
    LocHashNode = MakeLocHashNode(1024LL);
  }
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocHashNode )
  {
LABEL_4:
    v5 = *(_QWORD *)(LocHashNode + 104);
    goto LABEL_5;
  }
  v5 = 0LL;
LABEL_5:
  if ( !v5 )
  {
LABEL_7:
    SetLastError_0(0x57u);
    goto LABEL_8;
  }
LABEL_6:
  v7 = *(__int16 **)(v5 + 32);
  if ( !v7 )
    goto LABEL_7;
  if ( !g_definedDefaultSortVersion )
  {
    v17 = 32LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)&v17) && QueryRegSortVersionDll((__int64)&v17, 0LL, 0) )
        v16 = HIDWORD(v17);
      else
        v16 = 256;
      dword_1803AE2B4 = v16 | 0xFF;
      dword_1803AE2B8 = v16 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  SortNode = GetSortNode(v7, (__int64)&g_defaultSortVersion, 0LL);
  if ( !SortNode )
    goto LABEL_7;
  v12 = (*((__int64 (__fastcall **)(PVOID, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))SortNode + 30))(
          SortNode,
          134217729LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v12 )
    return v12 - 2;
LABEL_8:
  v8 = gpSysLocHashN;
  if ( gpSysLocHashN )
    goto LABEL_23;
  if ( !BasepIsSecureProcess )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !gpSysLocHashN )
    {
      for ( i = *((_QWORD *)P
                + (gSystemLocale & 0x7F ^ (unsigned __int64)(((gSystemLocale ^ (gSystemLocale >> 7)) >> 7) & 0x7F)));
            i;
            i = *(_QWORD *)(i + 88) )
      {
        if ( *(_DWORD *)i == gSystemLocale )
          break;
      }
      gpSysLocHashN = i;
      if ( !i )
      {
        gpSysLocHashN = MakeLocHashNode(gSystemLocale);
        if ( !gpSysLocHashN )
        {
          gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
          if ( !gpSysLocHashN )
            gpSysLocHashN = gpInvLocHashN;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    v8 = gpSysLocHashN;
  }
  if ( v8 )
    goto LABEL_23;
  v10 = *((_QWORD *)P + 16);
  if ( v10 )
  {
    while ( *(_DWORD *)v10 != 2048 )
    {
      v10 = *(_QWORD *)(v10 + 88);
      if ( !v10 )
        goto LABEL_40;
    }
    goto LABEL_21;
  }
LABEL_40:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  v10 = *((_QWORD *)P + 16);
  if ( v10 )
  {
    while ( *(_DWORD *)v10 != 2048 )
    {
      v10 = *(_QWORD *)(v10 + 88);
      if ( !v10 )
        goto LABEL_67;
    }
  }
  else
  {
LABEL_67:
    v10 = MakeLocHashNode(2048LL);
  }
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( v10 )
  {
LABEL_21:
    v8 = *(_QWORD *)(v10 + 104);
    goto LABEL_22;
  }
  v8 = 0LL;
LABEL_22:
  if ( !v8 )
  {
LABEL_24:
    SetLastError_0(0x57u);
    v12 = 0;
    goto LABEL_25;
  }
LABEL_23:
  v11 = *(__int16 **)(v8 + 32);
  if ( !v11 )
    goto LABEL_24;
  if ( !g_definedDefaultSortVersion )
  {
    v17 = 32LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)&v17) && QueryRegSortVersionDll((__int64)&v17, 0LL, 0) )
        v4 = HIDWORD(v17);
      dword_1803AE2B4 = v4 | 0xFF;
      dword_1803AE2B8 = v4 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  v15 = GetSortNode(v11, (__int64)&g_defaultSortVersion, 0LL);
  if ( !v15 )
    goto LABEL_24;
  v12 = (*((__int64 (__fastcall **)(PVOID, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))v15 + 30))(
          v15,
          134217729LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
LABEL_25:
  if ( v12 )
    return v12 - 2;
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( lpString2 )
    return _wcsicmp(lpString1, lpString2);
  return 1;
}
