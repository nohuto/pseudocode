/*
 * XREFs of WfpFreeAppSidEntry @ 0x1401664F8
 * Callers:
 *     WfpDestroyAppSidTable @ 0x1401662A8 (WfpDestroyAppSidTable.c)
 *     WfpSetVpnTriggerSids @ 0x1401672A8 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x140167948 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x140166600 (WfpFreeTriggerTimeEntries.c)
 */

unsigned __int64 __fastcall WfpFreeAppSidEntry(void **a1)
{
  void **v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  WfpFreeTriggerTimeEntries(a1 + 3);
  if ( a1[5] )
    WfpPoolFree(a1 + 5);
  return WfpPoolFree((void **)&v3);
}
