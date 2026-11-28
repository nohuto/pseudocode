/*
 * XREFs of LCMapStringW @ 0x180011EB0
 * Callers:
 *     LCMapStringA @ 0x18005D1E0 (LCMapStringA.c)
 * Callees:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     IsUnspecifiedLcid @ 0x18003B9F0 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x18003C620 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 */

int __stdcall LCMapStringW(LCID Locale, DWORD dwMapFlags, LPCWSTR lpSrcStr, int cchSrc, LPWSTR lpDestStr, int cchDest)
{
  unsigned __int64 v6; // rdi
  const WCHAR *v10; // rcx
  _DWORD *v12; // rax
  __int64 LocaleHashNode; // r14
  __int64 v14; // rcx

  v6 = Locale;
  v10 = 0LL;
  if ( ((_DWORD)v6 == 1024 || !(_DWORD)v6 || (_DWORD)v6 == 127 || (_DWORD)v6 == 2048 || (_DWORD)v6 == 3072)
    && (dwMapFlags & 0xF90FFCFF) == 0 )
  {
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
  }
  v12 = CheckSpecialLocales(v6);
  if ( v12 )
    goto LABEL_25;
  LocaleHashNode = *((_QWORD *)P + (((unsigned __int8)v6 ^ (unsigned __int8)((v6 ^ (v6 >> 7)) >> 7)) & 0x7F));
  if ( LocaleHashNode )
  {
    do
    {
      if ( *(_DWORD *)LocaleHashNode == (_DWORD)v6 )
        break;
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
    }
    while ( LocaleHashNode );
    if ( LocaleHashNode )
      goto LABEL_26;
  }
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocaleHashNode = FindLocaleHashNode((unsigned int)v6);
  if ( !LocaleHashNode )
    LocaleHashNode = MakeLocHashNode(v14);
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocaleHashNode )
  {
LABEL_26:
    v12 = *(_DWORD **)(LocaleHashNode + 104);
    if ( v12 )
      goto LABEL_25;
  }
  if ( (unsigned int)IsUnspecifiedLcid((unsigned int)v6) )
  {
    v12 = *(_DWORD **)(GetCurrentNlsCache() + 16);
    if ( v12 )
    {
LABEL_25:
      v10 = (const WCHAR *)*((_QWORD *)v12 + 4);
      if ( v10 )
        return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
    }
  }
  SetLastError_0(0x57u);
  return 0;
}
