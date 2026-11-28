/*
 * XREFs of FindNLSString @ 0x1800C19D0
 * Callers:
 *     <none>
 * Callees:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 *     IsUnspecifiedLcid @ 0x18003B9F0 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x18003C620 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v8; // rbx
  _DWORD *v11; // rax
  __int64 LocaleHashNode; // rdi
  __int16 *v13; // rbx
  PVOID SortNode; // rax
  int v16; // eax
  __int64 v17; // rcx
  _QWORD v18[4]; // [rsp+50h] [rbp-28h] BYREF

  v8 = Locale;
  v11 = CheckSpecialLocales(Locale);
  if ( v11 )
    goto LABEL_28;
  LocaleHashNode = *((_QWORD *)P
                   + (((unsigned __int8)v8 ^ (unsigned __int8)((v8 ^ ((unsigned __int64)(unsigned int)v8 >> 7)) >> 7)) & 0x7F));
  if ( LocaleHashNode )
  {
    do
    {
      if ( *(_DWORD *)LocaleHashNode == (_DWORD)v8 )
        break;
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
    }
    while ( LocaleHashNode );
    if ( LocaleHashNode )
      goto LABEL_29;
  }
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocaleHashNode = FindLocaleHashNode(v8);
  if ( !LocaleHashNode )
    LocaleHashNode = MakeLocHashNode(v17);
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocaleHashNode )
  {
LABEL_29:
    v11 = *(_DWORD **)(LocaleHashNode + 104);
    if ( v11 )
      goto LABEL_28;
  }
  if ( IsUnspecifiedLcid(v8) )
  {
    v11 = GetCurrentNlsCache()[2];
    if ( v11 )
    {
LABEL_28:
      v13 = (__int16 *)*((_QWORD *)v11 + 4);
      if ( v13 )
      {
        if ( !g_definedDefaultSortVersion )
        {
          v18[0] = 32LL;
          memset(&v18[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v18)
              && QueryRegSortVersionDll((__int64)v18, 0LL, 0) )
            {
              v16 = HIDWORD(v18[0]);
            }
            else
            {
              v16 = 256;
              HIDWORD(v18[0]) = 256;
            }
            dword_1803AD2FC = v16 | 0xFF;
            dword_1803AD300 = v16 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        SortNode = GetSortNode(v13, (__int128 *)&g_defaultSortVersion, 0LL);
        if ( SortNode )
          return (*((__int64 (__fastcall **)(PVOID, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, _QWORD, _QWORD))SortNode
                  + 31))(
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
    }
  }
  SetLastError_0(0x57u);
  return -1;
}
