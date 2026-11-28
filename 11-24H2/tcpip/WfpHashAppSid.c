/*
 * XREFs of WfpHashAppSid @ 0x140166664
 * Callers:
 *     WfpLookupAppSidEntry @ 0x140166708 (WfpLookupAppSidEntry.c)
 *     WfpSetVpnTriggerSids @ 0x1401672A8 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpUpdateHash @ 0x1400E43D0 (WfpUpdateHash.c)
 */

__int64 __fastcall WfpHashAppSid(void *a1)
{
  ULONG v2; // eax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v2 = RtlLengthSid(a1);
  WfpUpdateHash((unsigned __int8 *)a1, v2, &v4);
  return v4;
}
