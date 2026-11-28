/*
 * XREFs of lstrcmpiW @ 0x18003D860
 * Callers:
 *     <none>
 * Callees:
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall lstrcmpiW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  __int64 v4; // rcx
  __int64 LocHashNode; // rbx
  int v6; // r14d
  __int16 *v7; // rbx
  __int64 v8; // rax
  __int64 i; // rdx
  __int64 v10; // rbx
  __int16 *v11; // rbx
  PVOID v12; // rax
  int v13; // eax
  PVOID SortNode; // rax
  int v16; // eax
  _QWORD v17[4]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v18[8]; // [rsp+70h] [rbp+17h] BYREF

  v4 = *(_QWORD *)(GetCurrentNlsCache() + 16);
  if ( !v4 )
  {
    LocHashNode = *((_QWORD *)P + 8);
    if ( LocHashNode )
    {
      do
      {
        if ( *(_DWORD *)LocHashNode == 1024 )
          break;
        LocHashNode = *(_QWORD *)(LocHashNode + 88);
      }
      while ( LocHashNode );
      if ( LocHashNode )
        goto LABEL_5;
    }
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    LocHashNode = *((_QWORD *)P + 8);
    if ( !LocHashNode )
      goto LABEL_60;
    do
    {
      if ( *(_DWORD *)LocHashNode == 1024 )
        break;
      LocHashNode = *(_QWORD *)(LocHashNode + 88);
    }
    while ( LocHashNode );
    if ( !LocHashNode )
LABEL_60:
      LocHashNode = MakeLocHashNode(1024LL);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( LocHashNode )
LABEL_5:
      v4 = *(_QWORD *)(LocHashNode + 104);
    else
      v4 = 0LL;
  }
  v6 = 256;
  if ( !v4 )
    goto LABEL_8;
  v7 = *(__int16 **)(v4 + 32);
  if ( !v7 )
    goto LABEL_8;
  if ( !g_definedDefaultSortVersion )
  {
    v17[0] = 32LL;
    memset(&v17[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v17) && QueryRegSortVersionDll((__int64)v17, 0LL, 0) )
      {
        v16 = HIDWORD(v17[0]);
      }
      else
      {
        v16 = 256;
        HIDWORD(v17[0]) = 256;
      }
      dword_1803AD2FC = v16 | 0xFF;
      dword_1803AD300 = v16 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  SortNode = GetSortNode(v7, (__int128 *)&g_defaultSortVersion, 0LL);
  if ( SortNode )
  {
    v13 = (*((__int64 (__fastcall **)(PVOID, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))SortNode + 30))(
            SortNode,
            134217729LL,
            lpString1,
            0xFFFFFFFFLL,
            lpString2,
            -1,
            0LL,
            0LL);
    if ( v13 )
      return v13 - 2;
  }
  else
  {
LABEL_8:
    SetLastError_0(0x57u);
  }
  v8 = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    if ( !BasepIsSecureProcess )
    {
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !gpSysLocHashN )
      {
        for ( i = *((_QWORD *)P
                  + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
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
            gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
            if ( !gpSysLocHashN )
              gpSysLocHashN = gpInvLocHashN;
          }
        }
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v8 = gpSysLocHashN;
    }
    if ( !v8 )
    {
      v10 = *((_QWORD *)P + 16);
      if ( v10 )
      {
        do
        {
          if ( *(_DWORD *)v10 == 2048 )
            break;
          v10 = *(_QWORD *)(v10 + 88);
        }
        while ( v10 );
        if ( v10 )
          goto LABEL_23;
      }
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      v10 = *((_QWORD *)P + 16);
      if ( !v10 )
        goto LABEL_68;
      do
      {
        if ( *(_DWORD *)v10 == 2048 )
          break;
        v10 = *(_QWORD *)(v10 + 88);
      }
      while ( v10 );
      if ( !v10 )
LABEL_68:
        v10 = MakeLocHashNode(2048LL);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( v10 )
LABEL_23:
        v8 = *(_QWORD *)(v10 + 104);
      else
        v8 = 0LL;
      if ( !v8 )
        goto LABEL_34;
    }
  }
  v11 = *(__int16 **)(v8 + 32);
  if ( !v11 )
    goto LABEL_34;
  if ( !g_definedDefaultSortVersion )
  {
    v18[0] = 32LL;
    memset(&v18[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v18) && QueryRegSortVersionDll((__int64)v18, 0LL, 0) )
        v6 = HIDWORD(v18[0]);
      else
        HIDWORD(v18[0]) = 256;
      dword_1803AD2FC = v6 | 0xFF;
      dword_1803AD300 = v6 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  v12 = GetSortNode(v11, (__int128 *)&g_defaultSortVersion, 0LL);
  if ( v12 )
  {
    v13 = (*((__int64 (__fastcall **)(PVOID, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))v12 + 30))(
            v12,
            134217729LL,
            lpString1,
            0xFFFFFFFFLL,
            lpString2,
            -1,
            0LL,
            0LL);
    if ( v13 )
      return v13 - 2;
  }
  else
  {
LABEL_34:
    SetLastError_0(0x57u);
  }
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( lpString2 )
    return _wcsicmp(lpString1, lpString2);
  return 1;
}
