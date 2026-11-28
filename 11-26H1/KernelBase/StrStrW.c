/*
 * XREFs of StrStrW @ 0x1800132F0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     DefaultSortVersion @ 0x180011A20 (DefaultSortVersion.c)
 *     VersionValue @ 0x180011AE0 (VersionValue.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PWSTR __stdcall StrStrW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  PCWSTR v3; // rbx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  WCHAR v7; // r14
  int v8; // edi
  __int64 v9; // rbp
  DWORD v10; // ecx
  int v11; // eax
  DWORD v13; // eax
  __int64 SortNode; // rax
  int i; // edx
  int j; // r9d
  signed __int32 v17[8]; // [rsp+0h] [rbp-88h] BYREF
  int *v18; // [rsp+90h] [rbp+8h] BYREF

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v7 = *pszSrch;
  v8 = v4;
  while ( 2 )
  {
    if ( v3 )
    {
      while ( 1 )
      {
        if ( !*v3 )
          return 0LL;
        if ( *v3 == v7 )
          break;
        ++v3;
      }
      if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
      {
        if ( *(_QWORD *)(GetCurrentNlsCache(v6, v5) + 16) )
        {
          if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFF000000) == 0x1000000 )
          {
            `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
            _InterlockedOr(v17, 0);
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
        if ( v8 >= 0 )
        {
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
        }
        else
        {
          i = -1;
          j = -1;
        }
        v11 = CompareStringOrdinal(v3, i, pszSrch, j, 0);
        goto LABEL_13;
      }
      v9 = InternalLcidToName(0x400u);
      if ( v9 )
      {
        v18 = 0LL;
        v13 = VersionValue(&v18);
        if ( v13 )
        {
          v10 = v13;
          goto LABEL_12;
        }
        SortNode = GetSortNode(v9, v18, 0LL);
        if ( SortNode )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, _QWORD, PCWSTR, int, _QWORD, _QWORD))(SortNode + 240))(
                  SortNode,
                  402653184LL,
                  v3,
                  (unsigned int)v8,
                  pszSrch,
                  v8,
                  0LL,
                  0LL);
          goto LABEL_13;
        }
      }
      v10 = 87;
LABEL_12:
      SetLastError_0(v10);
      v11 = 0;
LABEL_13:
      if ( v11 == 2 )
        return (PWSTR)v3;
      ++v3;
      continue;
    }
    return 0LL;
  }
}
