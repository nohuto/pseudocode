/*
 * XREFs of ??_GCSynchronizationManager@DirectComposition@@IEAAPEAXI@Z
 * Callers:
 *     ?OnSessionCreation@CSynchronizationManager@DirectComposition@@SAJXZ
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ??1CSynchronizationManager@DirectComposition@@IEAA@XZ
 *     GreDeleteFastMutex
 */

char **__fastcall DirectComposition::CSynchronizationManager::`scalar deleting destructor'(char **Buffer)
{
  DirectComposition::CSynchronizationManager::~CSynchronizationManager(Buffer);
  GreDeleteFastMutex((char *)Buffer);
  return Buffer;
}
