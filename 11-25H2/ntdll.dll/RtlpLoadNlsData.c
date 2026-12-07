/*
 * XREFs of RtlpLoadNlsData
 * Callers:
 *     LdrpLangFallbackListAppendNode
 *     RtlCultureNameToLCID
 *     RtlGetNeutralFallback
 *     RtlGetParentLocaleName
 *     RtlIsValidLocaleName
 *     RtlLCIDToCultureName
 *     RtlLcidToLocaleName
 *     RtlLocaleNameToLcid
 *     RtlpConsoleFallbackNameFromLocaleName
 *     RtlpGetProcessCodepagesForLocale
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 * Callees:
 *     NtInitializeNlsFiles
 *     NtUnmapViewOfSection
 */

char __fastcall RtlpLoadNlsData(__int64 a1, __int64 a2, __int64 a3, ULONG *a4)
{
  unsigned int *v4; // rax
  unsigned int *v5; // rdx
  char *v6; // rcx
  PVOID BaseAddress; // [rsp+30h] [rbp+8h] BYREF

  BaseAddress = 0LL;
  if ( pTblPtrs )
  {
    return 1;
  }
  v4 = (unsigned int *)gBaseAddress;
  if ( gBaseAddress )
  {
    goto LABEL_8;
  }
  if ( NtInitializeNlsFiles(&BaseAddress, &gSystemLocale, 0LL, a4) >= 0 )
  {
    if ( !_InterlockedCompareExchange64(&gBaseAddress, (signed __int64)BaseAddress, 0LL) )
    {
      v4 = (unsigned int *)BaseAddress;
LABEL_6:
      v5 = (unsigned int *)((char *)v4 + v4[4]);
      v6 = (char *)v5 + *v5;
      gLocaleTables = *((_WORD *)v6 + 12);
      word_1801D37BC = *((_WORD *)v6 + 11);
      word_1801D37BA = *((_WORD *)v6 + 16);
      word_1801D37E8 = *((_WORD *)v6 + 13);
      qword_1801D37C0 = (__int64)v5 + *((unsigned int *)v6 + 7);
      qword_1801D37C8 = (__int64)v5 + *((unsigned int *)v6 + 9);
      qword_1801D37D0 = (__int64)v5 + *((unsigned int *)v6 + 10);
      qword_1801D37D8 = (__int64)v5 + *((unsigned int *)v6 + 14);
      pTblPtrs = (__int64)&gLocaleTables;
      return 1;
    }
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    v4 = (unsigned int *)gBaseAddress;
LABEL_8:
    BaseAddress = v4;
    goto LABEL_6;
  }
  return 0;
}
