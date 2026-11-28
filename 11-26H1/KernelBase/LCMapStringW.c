/*
 * XREFs of LCMapStringW @ 0x18001E7C0
 * Callers:
 *     LCMapStringA @ 0x1800832D0 (LCMapStringA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 */

int __stdcall LCMapStringW(LCID Locale, DWORD dwMapFlags, LPCWSTR lpSrcStr, int cchSrc, LPWSTR lpDestStr, int cchDest)
{
  const WCHAR *v10; // rcx
  __int64 v12; // rax
  __int64 LocaleHashNode; // r15
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx

  if ( Locale == 1024 || !Locale || Locale == 127 || Locale == 2048 || Locale == 3072 )
  {
    v10 = 0LL;
    if ( (dwMapFlags & 0xF90FFCFF) == 0 )
      return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
  }
  v12 = CheckSpecialLocales(Locale);
  if ( v12 )
    goto LABEL_12;
  LocaleHashNode = *((_QWORD *)P + (Locale & 0x7F ^ (unsigned __int64)(((Locale ^ (Locale >> 7)) >> 7) & 0x7F)));
  if ( LocaleHashNode )
  {
    while ( *(_DWORD *)LocaleHashNode != Locale )
    {
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
      if ( !LocaleHashNode )
        goto LABEL_15;
    }
  }
  else
  {
LABEL_15:
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    LocaleHashNode = FindLocaleHashNode(Locale);
    if ( !LocaleHashNode )
      LocaleHashNode = MakeLocHashNode(v14);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( !LocaleHashNode )
    {
LABEL_18:
      if ( !IsUnspecifiedLcid(Locale) )
        goto LABEL_13;
      v12 = *(_QWORD *)(GetCurrentNlsCache(v16, v15) + 16);
      if ( !v12 )
        goto LABEL_13;
      goto LABEL_12;
    }
  }
  v12 = *(_QWORD *)(LocaleHashNode + 104);
  if ( !v12 )
    goto LABEL_18;
LABEL_12:
  v10 = *(const WCHAR **)(v12 + 32);
  if ( v10 )
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
LABEL_13:
  SetLastError_0(0x57u);
  return 0;
}
