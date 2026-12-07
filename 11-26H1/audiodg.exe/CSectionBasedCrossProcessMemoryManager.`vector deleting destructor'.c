/*
 * XREFs of ??_ECSectionBasedCrossProcessMemoryManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSectionBasedCrossProcessMemoryManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall CSectionBasedCrossProcessMemoryManager::`vector deleting destructor'(void **this, char a2)
{
  CSectionBasedCrossProcessMemoryManager::~CSectionBasedCrossProcessMemoryManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
