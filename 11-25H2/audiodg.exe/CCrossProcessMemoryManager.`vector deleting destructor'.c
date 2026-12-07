/*
 * XREFs of ??_ECCrossProcessMemoryManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCrossProcessMemoryManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall CCrossProcessMemoryManager::`vector deleting destructor'(void **this, char a2)
{
  CCrossProcessMemoryManager::~CCrossProcessMemoryManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
