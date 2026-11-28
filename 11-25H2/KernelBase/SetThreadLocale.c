/*
 * XREFs of SetThreadLocale @ 0x18003B860
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18003AFE0 (_KernelBaseBaseDllInitialize.c)
 *     SetTEBLangID @ 0x1800C04A0 (SetTEBLangID.c)
 * Callees:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     IsUnspecifiedLcid @ 0x18003B9F0 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x18003C620 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 */

BOOL __stdcall SetThreadLocale(LCID Locale)
{
  __int64 v1; // rbx
  _DWORD *v2; // rax
  __int64 LocaleHashNode; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx

  v1 = Locale;
  v2 = CheckSpecialLocales(Locale);
  if ( v2 )
    goto LABEL_12;
  LocaleHashNode = *((_QWORD *)P
                   + (((unsigned __int8)v1 ^ (unsigned __int8)((v1 ^ ((unsigned __int64)(unsigned int)v1 >> 7)) >> 7)) & 0x7F));
  if ( LocaleHashNode )
  {
    do
    {
      if ( *(_DWORD *)LocaleHashNode == (_DWORD)v1 )
        break;
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
    }
    while ( LocaleHashNode );
    if ( LocaleHashNode )
      goto LABEL_18;
  }
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocaleHashNode = FindLocaleHashNode((unsigned int)v1);
  if ( !LocaleHashNode )
    LocaleHashNode = MakeLocHashNode(v5);
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocaleHashNode )
  {
LABEL_18:
    if ( *(_QWORD *)(LocaleHashNode + 104) )
      goto LABEL_6;
  }
  if ( (unsigned int)IsUnspecifiedLcid((unsigned int)v1) )
  {
    v2 = *(_DWORD **)(GetCurrentNlsCache(v6) + 16);
LABEL_12:
    LODWORD(v1) = *v2;
LABEL_6:
    NtCurrentTeb()->CurrentLocale = v1;
    return 1;
  }
  SetLastError_0(0x57u);
  return 0;
}
