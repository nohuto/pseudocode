/*
 * XREFs of StrStrW @ 0x180039840
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18003ADB0 (DefaultSortVersion.c)
 *     VersionValue @ 0x18003AE70 (VersionValue.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     CompareStringOrdinal @ 0x1800960F0 (CompareStringOrdinal.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PWSTR __stdcall StrStrW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  PCWSTR v3; // rbx
  int v4; // eax
  __int64 v5; // rcx
  WCHAR v6; // bp
  int v7; // esi
  __int16 *v8; // rdi
  DWORD v9; // ecx
  int v10; // eax
  DWORD v12; // eax
  PVOID SortNode; // rax
  int v14; // edx
  int v15; // r9d
  _WORD *v16; // rax
  PCWSTR v17; // rax
  signed __int32 v18[8]; // [rsp+0h] [rbp-88h] BYREF
  __int128 v19; // [rsp+50h] [rbp-38h]
  __int128 v20; // [rsp+60h] [rbp-28h]
  __int128 *v21; // [rsp+90h] [rbp+8h] BYREF

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v6 = *pszSrch;
  v7 = v4;
  while ( 2 )
  {
    if ( v3 )
    {
      while ( 1 )
      {
        if ( !*v3 )
          return 0LL;
        if ( *v3 == v6 )
          break;
        ++v3;
      }
      if ( !v3 )
        return (PWSTR)v3;
      if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
      {
        v19 = 0LL;
        v20 = 0LL;
        if ( *(_QWORD *)(GetCurrentNlsCache(v5) + 16) )
        {
          if ( (*(_DWORD *)(DefaultSortVersion() + 4) & 0xFF000000) == 0x1000000 )
          {
            `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
            _InterlockedOr(v18, 0);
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
        v14 = -1;
        v15 = -1;
        if ( v7 >= 0 )
        {
          v14 = 0;
          if ( v7 > 0 )
          {
            v16 = v3;
            do
            {
              if ( !*v16 )
                break;
              ++v14;
              ++v16;
            }
            while ( v14 < v7 );
          }
          v15 = 0;
          if ( v7 > 0 )
          {
            v17 = pszSrch;
            do
            {
              if ( !*v17 )
                break;
              ++v15;
              ++v17;
            }
            while ( v15 < v7 );
          }
        }
        v10 = CompareStringOrdinal(v3, v14, pszSrch, v15, 0);
        goto LABEL_14;
      }
      v8 = (__int16 *)InternalLcidToName(0x400u, 0);
      if ( v8 )
      {
        v21 = 0LL;
        v12 = VersionValue(&v21);
        if ( v12 )
        {
          v9 = v12;
          goto LABEL_13;
        }
        SortNode = GetSortNode(v8, v21, 0LL);
        if ( SortNode )
        {
          v10 = (*((__int64 (__fastcall **)(PVOID, __int64, PCWSTR, _QWORD, PCWSTR, int, _QWORD, _QWORD))SortNode + 30))(
                  SortNode,
                  402653184LL,
                  v3,
                  (unsigned int)v7,
                  pszSrch,
                  v7,
                  0LL,
                  0LL);
          goto LABEL_14;
        }
      }
      v9 = 87;
LABEL_13:
      SetLastError_0(v9);
      v10 = 0;
LABEL_14:
      if ( v10 == 2 )
        return (PWSTR)v3;
      ++v3;
      continue;
    }
    return 0LL;
  }
}
