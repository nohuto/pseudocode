/*
 * XREFs of ??_GCSyncData@DirectComposition@@QEAAPEAXI@Z
 * Callers:
 *     ??1CSynchronizationManager@DirectComposition@@IEAA@XZ
 *     ?RecycleSyncData@CSynchronizationManager@DirectComposition@@IEAAXPEAVCSyncData@2@@Z
 *     ?RemoveFromSynchronizationTable@CSynchronizationManager@DirectComposition@@QEAAX_K@Z
 * Callees:
 *     ??1CSyncData@DirectComposition@@QEAA@XZ
 *     GreDeleteFastMutex
 */

char **__fastcall DirectComposition::CSyncData::`scalar deleting destructor'(char **Buffer)
{
  DirectComposition::CSyncData::~CSyncData(Buffer);
  GreDeleteFastMutex((char *)Buffer);
  return Buffer;
}
