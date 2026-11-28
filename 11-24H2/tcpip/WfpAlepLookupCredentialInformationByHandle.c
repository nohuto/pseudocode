/*
 * XREFs of WfpAlepLookupCredentialInformationByHandle @ 0x14016B5B0
 * Callers:
 *     WfpAleAcquireCredentialInformation @ 0x14016B118 (WfpAleAcquireCredentialInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpHashtableFind @ 0x1400E5210 (WfpHashtableFind.c)
 */

__int64 __fastcall WfpAlepLookupCredentialInformationByHandle(_LIST_ENTRY *a1, ULONG_PTR *a2, _LIST_ENTRY ***a3)
{
  ULONG_PTR v3; // rdx
  __int64 v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // rcx
  _LIST_ENTRY **p_Blink; // rax
  __int64 v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  memset(&Context, 0, sizeof(Context));
  v6 = 0LL;
  for ( i = WfpHashtableFind(&gAleMasterHashTable, v3, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Blink = &i[-4].Linkage.Blink;
    if ( a1 == p_Blink[7] )
    {
      *a3 = p_Blink;
      return v6;
    }
  }
  v10 = WfpReportSysErrorAsNtStatus(v8, (int)"WfpAlepLookupCredentialInformationByHandle", -1073741275);
  v6 = v10;
  if ( v10 )
    WfpReportError(v10, (int)"WfpAlepLookupCredentialInformationByHandle");
  return v6;
}
