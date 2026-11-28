/*
 * XREFs of SetThreadLocale @ 0x180013070
 * Callers:
 *     SetTEBLangID @ 0x18001348C (SetTEBLangID.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 */

BOOL __stdcall SetThreadLocale(LCID Locale)
{
  LCID v1; // ebx
  LCID *v2; // rax
  __int64 LocaleHashNode; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  LCID *v8; // rbx

  v1 = Locale;
  v2 = (LCID *)CheckSpecialLocales(Locale);
  if ( v2 )
  {
    v1 = *v2;
    goto LABEL_5;
  }
  LocaleHashNode = *((_QWORD *)P + (v1 & 0x7F ^ (unsigned __int64)(((v1 ^ (v1 >> 7)) >> 7) & 0x7F)));
  if ( LocaleHashNode )
  {
    while ( *(_DWORD *)LocaleHashNode != v1 )
    {
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
      if ( !LocaleHashNode )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    LocaleHashNode = FindLocaleHashNode(v1);
    if ( !LocaleHashNode )
      LocaleHashNode = MakeLocHashNode(v5);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( !LocaleHashNode )
      goto LABEL_11;
  }
  if ( *(_QWORD *)(LocaleHashNode + 104) )
  {
LABEL_5:
    NtCurrentTeb()->CurrentLocale = v1;
    return 1;
  }
LABEL_11:
  if ( IsUnspecifiedLcid(v1) )
  {
    v8 = *(LCID **)(GetCurrentNlsCache(v7, v6) + 16);
    if ( v8 )
    {
      v1 = *v8;
      goto LABEL_5;
    }
  }
  SetLastError_0(0x57u);
  return 0;
}
