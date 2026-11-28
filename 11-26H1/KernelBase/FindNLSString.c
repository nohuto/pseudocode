/*
 * XREFs of FindNLSString @ 0x1800134C0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall FindNLSString(
        LCID Locale,
        DWORD dwFindNLSStringFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        LPINT pcchFound)
{
  __int64 v11; // rax
  __int64 LocaleHashNode; // rdi
  __int64 v13; // rbx
  __int64 SortNode; // rax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD v20[9]; // [rsp+50h] [rbp-48h] BYREF

  v11 = CheckSpecialLocales(Locale);
  if ( v11 )
    goto LABEL_5;
  LocaleHashNode = *((_QWORD *)P + (Locale & 0x7F ^ (unsigned __int64)(((Locale ^ (Locale >> 7)) >> 7) & 0x7F)));
  if ( LocaleHashNode )
  {
    while ( *(_DWORD *)LocaleHashNode != Locale )
    {
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
      if ( !LocaleHashNode )
        goto LABEL_17;
    }
LABEL_4:
    v11 = *(_QWORD *)(LocaleHashNode + 104);
    if ( v11 )
      goto LABEL_5;
    goto LABEL_20;
  }
LABEL_17:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocaleHashNode = FindLocaleHashNode(Locale);
  if ( !LocaleHashNode )
    LocaleHashNode = MakeLocHashNode(v17);
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocaleHashNode )
    goto LABEL_4;
LABEL_20:
  if ( !IsUnspecifiedLcid(Locale) || (v11 = *(_QWORD *)(GetCurrentNlsCache(v19, v18) + 16)) == 0 )
  {
LABEL_8:
    SetLastError_0(0x57u);
    return -1;
  }
LABEL_5:
  v13 = *(_QWORD *)(v11 + 32);
  if ( !v13 )
    goto LABEL_8;
  if ( !g_definedDefaultSortVersion )
  {
    v20[0] = 32LL;
    memset(&v20[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion(v20) && (unsigned int)QueryRegSortVersionDll(v20, 0LL, 0LL) )
        v16 = HIDWORD(v20[0]);
      else
        v16 = 256;
      dword_1803AE2B4 = v16 | 0xFF;
      dword_1803AE2B8 = v16 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  SortNode = GetSortNode(v13, &g_defaultSortVersion, 0LL);
  if ( !SortNode )
    goto LABEL_8;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, _QWORD, _QWORD))(SortNode + 248))(
           SortNode,
           dwFindNLSStringFlags ^ 0x8000000,
           lpStringSource,
           (unsigned int)cchSource,
           lpStringValue,
           cchValue,
           pcchFound,
           0LL,
           0LL);
}
