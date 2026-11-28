/*
 * XREFs of WfpFreeFilePathEntry @ 0x140166324
 * Callers:
 *     WfpDestroyFilePathTable @ 0x1401661C0 (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166898 (WfpSetVpnTriggerFilePaths.c)
 *     WfpVpnAppTriggerUninit @ 0x140167738 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1401663F0 (WfpFreeTriggerTimeEntries.c)
 */

unsigned __int64 __fastcall WfpFreeFilePathEntry(void **a1)
{
  void **v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  WfpFreeTriggerTimeEntries(a1 + 3);
  if ( a1[6] )
    WfpPoolFree(a1 + 6);
  return WfpPoolFree((void **)&v3);
}
