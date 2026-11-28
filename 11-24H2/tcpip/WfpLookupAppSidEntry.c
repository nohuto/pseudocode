/*
 * XREFs of WfpLookupAppSidEntry @ 0x140166708
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x14003E854 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpSetVpnTriggerSids @ 0x1401672A8 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpHashtableFind @ 0x1400E5210 (WfpHashtableFind.c)
 *     WfpHashAppSid @ 0x140166664 (WfpHashAppSid.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpLookupAppSidEntry(PSID Sid1, ULONG_PTR *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rbx
  ULONG_PTR v5; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  memset(&Context, 0, sizeof(Context));
  v4 = 0LL;
  v5 = WfpHashAppSid(Sid1);
  for ( i = WfpHashtableFind(appSidTable, v5, &Context); i; i = RtlGetNextEntryHashTable(appSidTable, &Context) )
  {
    v4 = i;
    if ( RtlEqualSid(Sid1, (PSID)i[1].Signature) )
      break;
    v4 = 0LL;
  }
  if ( a2 )
    *a2 = v5;
  return v4;
}
