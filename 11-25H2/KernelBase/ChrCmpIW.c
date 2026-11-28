/*
 * XREFs of ChrCmpIW @ 0x18000AF00
 * Callers:
 *     StrRChrIW @ 0x1800F7520 (StrRChrIW.c)
 *     StrChrNIW @ 0x180108130 (StrChrNIW.c)
 * Callees:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     DefaultSortVersion @ 0x18003ADB0 (DefaultSortVersion.c)
 *     FindLocaleHashNode @ 0x18003C620 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall ChrCmpIW(WCHAR w1, WCHAR w2)
{
  int v2; // ebx
  __int64 v3; // rax
  __int64 LocaleHashNode; // rdi
  __int64 v5; // rdi
  __int64 SortNode; // rax
  int v8; // eax
  signed __int32 v9[8]; // [rsp+0h] [rbp-49h] BYREF
  _QWORD v10[4]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v11; // [rsp+70h] [rbp+27h]
  __int128 v12; // [rsp+80h] [rbp+37h]
  WCHAR v13; // [rsp+B0h] [rbp+67h] BYREF
  __int16 v14; // [rsp+B2h] [rbp+69h]
  WCHAR v15; // [rsp+C0h] [rbp+77h] BYREF
  __int16 v16; // [rsp+C2h] [rbp+79h]

  v2 = 0;
  v15 = w1;
  v16 = 0;
  v13 = w2;
  v14 = 0;
  if ( !`IsIcuSortingDefaultEnabled'::`2'::checked )
  {
    v11 = 0LL;
    v12 = 0LL;
    if ( *(_QWORD *)(GetCurrentNlsCache() + 16) )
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
    return CompareStringOrdinalNullTerminated(&v15, &v13, 1LL) - 2;
  v3 = CheckSpecialLocales(1024LL);
  if ( !v3 )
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
        goto LABEL_7;
    }
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    LocaleHashNode = FindLocaleHashNode(1024LL);
    if ( !LocaleHashNode )
      LocaleHashNode = MakeLocHashNode();
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( LocaleHashNode )
LABEL_7:
      v3 = *(_QWORD *)(LocaleHashNode + 104);
    else
      v3 = 0LL;
    if ( !v3 )
      goto LABEL_10;
  }
  v5 = *(_QWORD *)(v3 + 32);
  if ( !v5 )
    goto LABEL_10;
  if ( !g_definedDefaultSortVersion )
  {
    v10[0] = 32LL;
    memset(&v10[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion(v10) && (unsigned int)QueryRegSortVersionDll(v10, 0LL, 0LL) )
      {
        v8 = HIDWORD(v10[0]);
      }
      else
      {
        v8 = 256;
        HIDWORD(v10[0]) = 256;
      }
      dword_1803AD2FC = v8 | 0xFF;
      dword_1803AD300 = v8 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  SortNode = GetSortNode(v5, &g_defaultSortVersion, 0LL);
  if ( SortNode )
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))(SortNode + 240))(
           SortNode,
           134217729LL,
           &v15,
           0xFFFFFFFFLL,
           &v13,
           -1,
           0LL,
           0LL);
  else
LABEL_10:
    SetLastError_0(0x57u);
  return v2 - 2;
}
