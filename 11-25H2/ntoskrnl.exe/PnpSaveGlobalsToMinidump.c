/*
 * XREFs of PnpSaveGlobalsToMinidump
 * Callers:
 *     IopAddBugcheckTriageDataFromParameters
 * Callees:
 *     IoAddTriageDumpDataBlock
 */

char PnpSaveGlobalsToMinidump()
{
  IoAddTriageDumpDataBlock((__int64)&PnpDeviceActionThread, (PVOID)8);
  IoAddTriageDumpDataBlock((__int64)&PnpDeviceEventThread, (PVOID)8);
  IoAddTriageDumpDataBlock((__int64)&PnpDelayedRemoveWorkerThread, (PVOID)8);
  return IoAddTriageDumpDataBlock((__int64)&PnpDeviceCompletionQueue, (PVOID)0x50);
}
