/*
 * XREFs of GetLocaleInfoW @ 0x180085280
 * Callers:
 *     GetGeoInfoW @ 0x1800837B0 (GetGeoInfoW.c)
 *     GetLocaleInfoA @ 0x180084C60 (GetLocaleInfoA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 */

int __stdcall GetLocaleInfoW(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  _DWORD *v8; // rax
  __int64 LocaleHashNode; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx

  v8 = CheckSpecialLocales(Locale);
  if ( !v8 )
  {
    LocaleHashNode = *((_QWORD *)P + (Locale & 0x7F ^ (unsigned __int64)(((Locale ^ (Locale >> 7)) >> 7) & 0x7F)));
    if ( LocaleHashNode )
    {
      while ( *(_DWORD *)LocaleHashNode != Locale )
      {
        LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
        if ( !LocaleHashNode )
          goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocaleHashNode = FindLocaleHashNode(Locale);
      if ( !LocaleHashNode )
        LocaleHashNode = MakeLocHashNode(v11);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !LocaleHashNode )
        goto LABEL_12;
    }
    v8 = *(_DWORD **)(LocaleHashNode + 104);
    if ( v8 )
      goto LABEL_5;
LABEL_12:
    if ( !IsUnspecifiedLcid(Locale) )
      goto LABEL_14;
    v8 = GetCurrentNlsCache(v13, v12)[2];
    if ( !v8 )
      goto LABEL_14;
  }
LABEL_5:
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(v8, LCType, lpLCData, (unsigned int)cchData);
LABEL_14:
  SetLastError_0(0x57u);
  return 0;
}
