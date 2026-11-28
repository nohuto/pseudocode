/*
 * XREFs of StrStrIW @ 0x180032AA0
 * Callers:
 *     SHLoadIndirectString @ 0x18007C220 (SHLoadIndirectString.c)
 * Callees:
 *     CompareStringOrdinalCounted @ 0x18000CBF0 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     DefaultSortVersion @ 0x180011A20 (DefaultSortVersion.c)
 *     VersionValue @ 0x180011AE0 (VersionValue.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PWSTR __stdcall StrStrIW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  WCHAR *v3; // rbx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  WCHAR v7; // si
  int v8; // r15d
  __int64 v9; // rax
  __int64 LocaleHashNode; // rdi
  __int16 *v11; // rdi
  int v12; // eax
  PVOID SortNode; // rax
  __int64 v15; // rcx
  int v16; // eax
  __int16 *v17; // rdi
  int v18; // eax
  DWORD v19; // eax
  PVOID v20; // rax
  int i; // edx
  int j; // r9d
  signed __int32 v23[6]; // [rsp+8h] [rbp-49h] BYREF
  _QWORD v24[4]; // [rsp+58h] [rbp+7h] BYREF
  WCHAR v25; // [rsp+B8h] [rbp+67h] BYREF
  __int16 v26; // [rsp+BAh] [rbp+69h]
  WCHAR v27; // [rsp+C8h] [rbp+77h] BYREF
  __int16 v28; // [rsp+CAh] [rbp+79h]
  int *v29; // [rsp+D0h] [rbp+7Fh] BYREF

  v3 = (WCHAR *)pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v7 = *pszSrch;
  v8 = v4;
LABEL_4:
  if ( v3 )
  {
    while ( 1 )
    {
      if ( !*v3 )
        return 0LL;
      v27 = *v3;
      v28 = 0;
      v25 = v7;
      v26 = 0;
      if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
      {
        if ( GetCurrentNlsCache(v6, v5)[2] )
        {
          if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFF000000) == 0x1000000 )
          {
            `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
            _InterlockedOr(v23, 0);
          }
          `IsIcuSortingDefaultEnabled'::`2'::checked = 1;
        }
        else
        {
          SetLastError_0(0x57u);
        }
      }
      if ( `IsIcuSortingDefaultEnabled'::`2'::usingICU )
      {
        v12 = CompareStringOrdinalNullTerminated(&v27, &v25, 1);
      }
      else
      {
        v9 = CheckSpecialLocales(1024LL);
        if ( !v9 )
        {
          LocaleHashNode = *((_QWORD *)P + 8);
          if ( LocaleHashNode )
          {
            while ( *(_DWORD *)LocaleHashNode != 1024 )
            {
              LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
              if ( !LocaleHashNode )
                goto LABEL_22;
            }
          }
          else
          {
LABEL_22:
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            LocaleHashNode = FindLocaleHashNode(0x400u);
            if ( !LocaleHashNode )
              LocaleHashNode = MakeLocHashNode(v15);
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            if ( !LocaleHashNode )
            {
LABEL_13:
              SetLastError_0(0x57u);
              v12 = 0;
              goto LABEL_14;
            }
          }
          v9 = *(_QWORD *)(LocaleHashNode + 104);
          if ( !v9 )
            goto LABEL_13;
        }
        v11 = *(__int16 **)(v9 + 32);
        if ( !v11 )
          goto LABEL_13;
        if ( !g_definedDefaultSortVersion )
        {
          v24[0] = 32LL;
          memset(&v24[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v24)
              && QueryRegSortVersionDll((__int64)v24, 0LL, 0) )
            {
              v16 = HIDWORD(v24[0]);
            }
            else
            {
              v16 = 256;
            }
            dword_1803AE2B4 = v16 | 0xFF;
            dword_1803AE2B8 = v16 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        SortNode = GetSortNode(v11, (__int64)&g_defaultSortVersion, 0LL);
        if ( !SortNode )
          goto LABEL_13;
        v12 = (*((__int64 (__fastcall **)(PVOID, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))SortNode + 30))(
                SortNode,
                134217729LL,
                &v27,
                0xFFFFFFFFLL,
                &v25,
                -1,
                0LL,
                0LL);
      }
LABEL_14:
      if ( v12 == 2 )
      {
        if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
        {
          if ( GetCurrentNlsCache(v6, v5)[2] )
          {
            if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFF000000) == 0x1000000 )
            {
              `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
              _InterlockedOr(v23, 0);
            }
            `IsIcuSortingDefaultEnabled'::`2'::checked = 1;
          }
          else
          {
            SetLastError_0(0x57u);
          }
        }
        if ( `IsIcuSortingDefaultEnabled'::`2'::usingICU )
        {
          if ( v8 < 0 )
            goto LABEL_52;
          for ( i = 0; i < v8; ++i )
          {
            if ( !v3[i] )
              break;
          }
          for ( j = 0; j < v8; ++j )
          {
            if ( !pszSrch[j] )
              break;
          }
          if ( i >= 0 || j >= 0 )
          {
            v18 = CompareStringOrdinalCounted(v3, i, (unsigned __int16 *)pszSrch, j, 1);
            goto LABEL_45;
          }
          if ( j == -1 && i == -1 )
          {
LABEL_52:
            v18 = CompareStringOrdinalNullTerminated(v3, (unsigned __int16 *)pszSrch, 1);
            goto LABEL_45;
          }
        }
        else
        {
          v17 = (__int16 *)InternalLcidToName(0x400u);
          if ( !v17 )
            goto LABEL_44;
          v29 = 0LL;
          v19 = VersionValue(&v29);
          if ( v19 )
          {
            SetLastError_0(v19);
            v18 = 0;
            goto LABEL_45;
          }
          v20 = GetSortNode(v17, (__int64)v29, 0LL);
          if ( v20 )
          {
            v18 = (*((__int64 (__fastcall **)(PVOID, __int64, WCHAR *, _QWORD, PCWSTR, int, _QWORD, _QWORD))v20 + 30))(
                    v20,
                    402653185LL,
                    v3,
                    (unsigned int)v8,
                    pszSrch,
                    v8,
                    0LL,
                    0LL);
            goto LABEL_45;
          }
        }
LABEL_44:
        SetLastError_0(0x57u);
        v18 = 0;
LABEL_45:
        if ( v18 == 2 )
          return v3;
        ++v3;
        goto LABEL_4;
      }
      ++v3;
    }
  }
  return 0LL;
}
