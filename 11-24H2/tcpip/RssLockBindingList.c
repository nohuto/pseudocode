/*
 * XREFs of RssLockBindingList @ 0x140113160
 * Callers:
 *     RssCheckAllBindings @ 0x14025E09C (RssCheckAllBindings.c)
 *     RssControlDetachAddressFamily @ 0x14025E240 (RssControlDetachAddressFamily.c)
 *     RssDeleteBinding @ 0x14025E3F8 (RssDeleteBinding.c)
 *     RssEnumerateInterfaces @ 0x14025E4A8 (RssEnumerateInterfaces.c)
 *     RssRefreshPortPresence @ 0x14025EB54 (RssRefreshPortPresence.c)
 *     RssGetAllInterfaceParameters @ 0x14025F4C0 (RssGetAllInterfaceParameters.c)
 *     RssControlUpdateInterface @ 0x140260950 (RssControlUpdateInterface.c)
 *     RssBindingWorkQueueRoutine @ 0x140260AE0 (RssBindingWorkQueueRoutine.c)
 *     RssControlAddInterface @ 0x1402614A0 (RssControlAddInterface.c)
 *     RssControlDeleteInterface @ 0x140261E00 (RssControlDeleteInterface.c)
 *     RssRundown @ 0x1402862F0 (RssRundown.c)
 * Callees:
 *     <none>
 */

NTSTATUS RssLockBindingList()
{
  return KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
}
