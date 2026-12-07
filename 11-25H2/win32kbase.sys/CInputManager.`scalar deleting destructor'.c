/*
 * XREFs of ??_GCInputManager@@QEAAPEAXI@Z
 * Callers:
 *     ?DestroySessionGlobal@CInputManager@@SAXXZ
 * Callees:
 *     ??1?$CStructDynamicArray@UPointerCaptureInfo@CInputManager@@@@QEAA@XZ
 *     GreDeleteFastMutex
 */

char *__fastcall CInputManager::`scalar deleting destructor'(char *Buffer)
{
  CStructDynamicArray<CInputManager::PointerCaptureInfo>::~CStructDynamicArray<CInputManager::PointerCaptureInfo>((__int64)(Buffer + 16));
  GreDeleteFastMutex(Buffer);
  return Buffer;
}
