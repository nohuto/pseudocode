/*
 * XREFs of StrStrIW @ 0x18000B890
 * Callers:
 *     SHLoadIndirectString @ 0x180058D40 (SHLoadIndirectString.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180027960 (CompareStringOrdinalCounted.c)
 *     DefaultSortVersion @ 0x18003ADB0 (DefaultSortVersion.c)
 *     VersionValue @ 0x18003AE70 (VersionValue.c)
 *     FindLocaleHashNode @ 0x18003C620 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PWSTR __stdcall StrStrIW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  PCWSTR v3; // rbx
  int v4; // eax
  WCHAR v5; // si
  int v6; // r15d
  __int64 v7; // rax
  __int64 LocaleHashNode; // rdi
  __int64 v9; // rdi
  int v10; // eax
  __int64 SortNode; // rax
  int v13; // eax
  __int64 v14; // rdi
  int v15; // eax
  DWORD v16; // eax
  __int64 v17; // rax
  int v18; // edx
  _WORD *v19; // rax
  int v20; // r9d
  PCWSTR v21; // rax
  signed __int32 v22[6]; // [rsp+8h] [rbp-99h] BYREF
  __int64 v23; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v24[4]; // [rsp+60h] [rbp-41h] BYREF
  __int128 v25; // [rsp+80h] [rbp-21h]
  __int128 v26; // [rsp+90h] [rbp-11h]
  __int128 v27; // [rsp+A0h] [rbp-1h]
  __int128 v28; // [rsp+B0h] [rbp+Fh]
  WCHAR v29; // [rsp+108h] [rbp+67h] BYREF
  __int16 v30; // [rsp+10Ah] [rbp+69h]
  WCHAR v31; // [rsp+118h] [rbp+77h] BYREF
  __int16 v32; // [rsp+11Ah] [rbp+79h]

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v5 = *pszSrch;
  v6 = v4;
  while ( 2 )
  {
    if ( v3 )
    {
      while ( 1 )
      {
        if ( !*v3 )
          return 0LL;
        v31 = *v3;
        v32 = 0;
        v29 = v5;
        v30 = 0;
        if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
        {
          v25 = 0LL;
          v26 = 0LL;
          if ( *(_QWORD *)(GetCurrentNlsCache() + 16) )
          {
            if ( (*(_DWORD *)(DefaultSortVersion() + 4) & 0xFF000000) == 0x1000000 )
            {
              `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
              _InterlockedOr(v22, 0);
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
          v10 = CompareStringOrdinalNullTerminated(&v31, &v29, 1LL);
        }
        else
        {
          v7 = CheckSpecialLocales(1024LL);
          if ( !v7 )
          {
            LocaleHashNode = *((_QWORD *)P + 8);
            if ( LocaleHashNode )
            {
              do
              {
                if ( *(_DWORD *)LocaleHashNode == 1024 )
                  break;
                LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
              }
              while ( LocaleHashNode );
              if ( LocaleHashNode )
                goto LABEL_12;
            }
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            LocaleHashNode = FindLocaleHashNode(1024LL);
            if ( !LocaleHashNode )
              LocaleHashNode = MakeLocHashNode();
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            if ( LocaleHashNode )
LABEL_12:
              v7 = *(_QWORD *)(LocaleHashNode + 104);
            else
              v7 = 0LL;
            if ( !v7 )
              goto LABEL_15;
          }
          v9 = *(_QWORD *)(v7 + 32);
          if ( !v9 )
            goto LABEL_15;
          if ( !g_definedDefaultSortVersion )
          {
            v24[0] = 32LL;
            memset(&v24[1], 0, 24);
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !g_definedDefaultSortVersion )
            {
              if ( (unsigned int)QueryRegDefaultSortingVersion(v24)
                && (unsigned int)QueryRegSortVersionDll(v24, 0LL, 0LL) )
              {
                v13 = HIDWORD(v24[0]);
              }
              else
              {
                v13 = 256;
                HIDWORD(v24[0]) = 256;
              }
              dword_1803AD2FC = v13 | 0xFF;
              dword_1803AD300 = v13 | 0xFF;
              _InterlockedExchange(&g_definedDefaultSortVersion, 1);
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          }
          SortNode = GetSortNode(v9, &g_defaultSortVersion, 0LL);
          if ( SortNode )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))(SortNode + 240))(
                    SortNode,
                    134217729LL,
                    &v31,
                    0xFFFFFFFFLL,
                    &v29,
                    -1,
                    0LL,
                    0LL);
          }
          else
          {
LABEL_15:
            SetLastError_0(0x57u);
            v10 = 0;
          }
        }
        if ( v10 == 2 )
          break;
        ++v3;
      }
      if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
      {
        v27 = 0LL;
        v28 = 0LL;
        if ( *(_QWORD *)(GetCurrentNlsCache() + 16) )
        {
          if ( (*(_DWORD *)(DefaultSortVersion() + 4) & 0xFF000000) == 0x1000000 )
          {
            `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
            _InterlockedOr(v22, 0);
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
        if ( v6 < 0 )
          goto LABEL_54;
        v18 = 0;
        if ( v6 > 0 )
        {
          v19 = v3;
          do
          {
            if ( !*v19 )
              break;
            ++v18;
            ++v19;
          }
          while ( v18 < v6 );
        }
        v20 = 0;
        if ( v6 > 0 )
        {
          v21 = pszSrch;
          do
          {
            if ( !*v21 )
              break;
            ++v20;
            ++v21;
          }
          while ( v20 < v6 );
        }
        if ( v18 >= 0 || v20 >= 0 )
        {
          v15 = CompareStringOrdinalCounted((_DWORD)v3, v18, (_DWORD)pszSrch, v20, 1);
          goto LABEL_47;
        }
        if ( v20 == -1 && v18 == -1 )
        {
LABEL_54:
          v15 = CompareStringOrdinalNullTerminated(v3, pszSrch, 1LL);
          goto LABEL_47;
        }
      }
      else
      {
        v14 = InternalLcidToName(0x400u);
        if ( v14 )
        {
          v23 = 0LL;
          v16 = VersionValue(&v23);
          if ( v16 )
          {
            SetLastError_0(v16);
            v15 = 0;
            goto LABEL_47;
          }
          v17 = GetSortNode(v14, v23, 0LL);
          if ( v17 )
          {
            v15 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, _QWORD, PCWSTR, int, _QWORD, _QWORD))(v17 + 240))(
                    v17,
                    402653185LL,
                    v3,
                    (unsigned int)v6,
                    pszSrch,
                    v6,
                    0LL,
                    0LL);
            goto LABEL_47;
          }
        }
      }
      SetLastError_0(0x57u);
      v15 = 0;
LABEL_47:
      if ( v15 == 2 )
        return (PWSTR)v3;
      ++v3;
      continue;
    }
    return 0LL;
  }
}
