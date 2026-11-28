/*
 * XREFs of StrCmpW @ 0x180013160
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x180017FF4 (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 *     ?CanonServer@@YAXPEBU_UrlParts@@@Z @ 0x18002B42C (-CanonServer@@YAXPEBU_UrlParts@@@Z.c)
 *     UrlCompareW @ 0x1800FF6C0 (UrlCompareW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x180138614 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     UrlCompareA @ 0x180138AD0 (UrlCompareA.c)
 *     UrlFixupW @ 0x180138F20 (UrlFixupW.c)
 * Callees:
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     DefaultSortVersion @ 0x180011A20 (DefaultSortVersion.c)
 *     VersionValue @ 0x180011AE0 (VersionValue.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall StrCmpW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 v4; // rbp
  int v5; // ebx
  DWORD v7; // eax
  __int64 SortNode; // rax
  signed __int32 v9[8]; // [rsp+0h] [rbp-58h] BYREF
  int *v10; // [rsp+70h] [rbp+18h] BYREF

  if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
  {
    if ( *(_QWORD *)(GetCurrentNlsCache(psz1, psz2) + 16) )
    {
      if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFF000000) == 0x1000000 )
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
  if ( !`IsIcuSortingDefaultEnabled'::`2'::usingICU )
  {
    v4 = InternalLcidToName(0x400u);
    if ( v4 )
    {
      v5 = 0;
      v10 = 0LL;
      v7 = VersionValue(&v10);
      if ( v7 )
      {
        SetLastError_0(v7);
      }
      else
      {
        SortNode = GetSortNode(v4, v10, 0LL);
        if ( SortNode )
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, _QWORD))(SortNode + 240))(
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
LABEL_4:
    SetLastError_0(0x57u);
    v5 = 0;
    return v5 - 2;
  }
  if ( !psz1 || !psz2 )
    goto LABEL_4;
  return CompareStringOrdinalNullTerminated((unsigned __int16 *)psz1, (unsigned __int16 *)psz2, 0) - 2;
}
