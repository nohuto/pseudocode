/*
 * XREFs of ??_GCSectionBasedCrossProcessServerMemory@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSectionBasedCrossProcessMemory@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSectionBasedCrossProcessServerMemory *__fastcall CSectionBasedCrossProcessServerMemory::`scalar deleting destructor'(
        CSectionBasedCrossProcessServerMemory *this,
        char a2)
{
  *((_DWORD *)this + 11) = -1073741823;
  CSectionBasedCrossProcessMemory::~CSectionBasedCrossProcessMemory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
