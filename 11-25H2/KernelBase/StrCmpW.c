/*
 * XREFs of StrCmpW @ 0x180039A10
 * Callers:
 *     ?CanonServer@@YAXPEBU_UrlParts@@@Z @ 0x18002D44C (-CanonServer@@YAXPEBU_UrlParts@@@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319C8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x180036534 (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 *     UrlCompareW @ 0x1800FC1F0 (UrlCompareW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18012E8A4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     UrlCompareA @ 0x18012EF50 (UrlCompareA.c)
 *     UrlFixupW @ 0x18012F3B0 (UrlFixupW.c)
 * Callees:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     DefaultSortVersion @ 0x18003ADB0 (DefaultSortVersion.c)
 *     VersionValue @ 0x18003AE70 (VersionValue.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall StrCmpW(PCWSTR psz1, PCWSTR psz2)
{
  __int16 *v4; // rbp
  int v5; // esi
  DWORD v7; // eax
  PVOID SortNode; // rax
  signed __int32 v9[8]; // [rsp+0h] [rbp-78h] BYREF
  __int128 v10; // [rsp+50h] [rbp-28h]
  __int128 v11; // [rsp+60h] [rbp-18h]
  __int128 *v12; // [rsp+90h] [rbp+18h] BYREF

  if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
  {
    v10 = 0LL;
    v11 = 0LL;
    if ( *(_QWORD *)(GetCurrentNlsCache(psz1) + 16) )
    {
      if ( (*(_DWORD *)(DefaultSortVersion() + 4) & 0xFF000000) == 0x1000000 )
      {
        `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
        _InterlockedOr(v9, 0);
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
    if ( psz1 && psz2 )
    {
      v5 = CompareStringOrdinalNullTerminated((unsigned __int16 *)psz1, (unsigned __int16 *)psz2, 0);
      return v5 - 2;
    }
    goto LABEL_4;
  }
  v4 = (__int16 *)InternalLcidToName(0x400u, 0);
  if ( !v4 )
  {
LABEL_4:
    SetLastError_0(0x57u);
    v5 = 0;
    return v5 - 2;
  }
  v5 = 0;
  v12 = 0LL;
  v7 = VersionValue(&v12);
  if ( v7 )
  {
    SetLastError_0(v7);
  }
  else
  {
    SortNode = GetSortNode(v4, v12, 0LL);
    if ( SortNode )
      v5 = (*((__int64 (__fastcall **)(PVOID, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, _QWORD))SortNode + 30))(
             SortNode,
             0x8000000LL,
             psz1,
             0xFFFFFFFFLL,
             psz2,
             -1,
             0LL,
             0LL);
    else
      SetLastError_0(0x57u);
  }
  return v5 - 2;
}
