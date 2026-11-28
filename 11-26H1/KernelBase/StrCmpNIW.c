/*
 * XREFs of StrCmpNIW @ 0x180012120
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180016010 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     StrRStrIW @ 0x1800BDB40 (StrRStrIW.c)
 *     StrStrNIW @ 0x18010AD60 (StrStrNIW.c)
 * Callees:
 *     CompareStringOrdinalCounted @ 0x18000CBF0 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     DefaultSortVersion @ 0x180011A20 (DefaultSortVersion.c)
 *     VersionValue @ 0x180011AE0 (VersionValue.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall StrCmpNIW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  __int64 v6; // rdi
  int v7; // ebx
  DWORD v9; // eax
  __int64 SortNode; // rax
  int i; // edx
  int j; // r9d
  signed __int32 v13[8]; // [rsp+0h] [rbp-68h] BYREF
  int *v14; // [rsp+88h] [rbp+20h] BYREF

  if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
  {
    if ( *(_QWORD *)(GetCurrentNlsCache(psz1, psz2) + 16) )
    {
      if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFF000000) == 0x1000000 )
      {
        `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
        _InterlockedOr(v13, 0);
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
    if ( nChar >= 0 )
    {
      for ( i = 0; i < nChar; ++i )
      {
        if ( !psz1[i] )
          break;
      }
      for ( j = 0; j < nChar; ++j )
      {
        if ( !psz2[j] )
          break;
      }
    }
    else
    {
      i = -1;
      j = -1;
    }
    if ( psz1 && psz2 )
    {
      if ( i >= 0 || j >= 0 )
        return CompareStringOrdinalCounted((unsigned __int16 *)psz1, i, (unsigned __int16 *)psz2, j, 1) - 2;
      if ( j == -1 && i == -1 )
        return CompareStringOrdinalNullTerminated((unsigned __int16 *)psz1, (unsigned __int16 *)psz2, 1) - 2;
    }
    SetLastError_0(0x57u);
    return -2;
  }
  else
  {
    v6 = InternalLcidToName(0x400u);
    if ( v6 )
    {
      v7 = 0;
      v14 = 0LL;
      v9 = VersionValue(&v14);
      if ( v9 )
      {
        SetLastError_0(v9);
      }
      else
      {
        SortNode = GetSortNode(v6, v14, 0LL);
        if ( SortNode )
          v7 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, _QWORD, PCWSTR, int, _QWORD, _QWORD))(SortNode + 240))(
                 SortNode,
                 402653185LL,
                 psz1,
                 (unsigned int)nChar,
                 psz2,
                 nChar,
                 0LL,
                 0LL);
        else
          SetLastError_0(0x57u);
      }
    }
    else
    {
      SetLastError_0(0x57u);
      v7 = 0;
    }
    return v7 - 2;
  }
}
