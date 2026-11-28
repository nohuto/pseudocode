/*
 * XREFs of WfpAlepLookupCredentialInformation @ 0x140136ABC
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x14013A7D0 (WfpAleInsertCredentialInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 */

__int64 __fastcall WfpAlepLookupCredentialInformation(
        void *Source1,
        SIZE_T Length,
        void *a3,
        SIZE_T a4,
        void *Source1a,
        SIZE_T Lengtha,
        ULONG_PTR *a7,
        const void ***a8)
{
  __int64 v9; // rdi
  ULONG_PTR v13; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v15; // rcx
  const void **p_Blink; // rbx
  __int64 v17; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v9 = 0LL;
  memset(&Context, 0, sizeof(Context));
  v13 = *a7;
  if ( !*a7 )
    v13 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v13, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Blink = (const void **)&i[-3].Linkage.Blink;
    if ( Length == LOWORD(i[-3].Signature)
      && Length == RtlCompareMemory(Source1, p_Blink[2], Length)
      && a4 == *((unsigned __int16 *)p_Blink + 12)
      && a4 == RtlCompareMemory(a3, p_Blink[4], a4)
      && Lengtha == *((unsigned __int16 *)p_Blink + 20)
      && Lengtha == RtlCompareMemory(Source1a, p_Blink[6], Lengtha) )
    {
      *a8 = p_Blink;
      return v9;
    }
  }
  v17 = WfpReportSysErrorAsNtStatus(v15, (int)"WfpAlepLookupCredentialInformation", -1073741275);
  v9 = v17;
  if ( v17 )
    WfpReportError(v17, (int)"WfpAlepLookupCredentialInformation");
  return v9;
}
