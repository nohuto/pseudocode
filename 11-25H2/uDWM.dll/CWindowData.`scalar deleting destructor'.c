/*
 * XREFs of ??_GCWindowData@@QEAAPEAXI@Z
 * Callers:
 *     ??1CWindowIconic@@MEAA@XZ
 *     ??1CWindowSnapshot@@MEAA@XZ
 * Callees:
 *     ??1CWindowData@@QEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 */

CWindowData *__fastcall CWindowData::`scalar deleting destructor'(CWindowData *this)
{
  CWindowData::~CWindowData(this);
  DefaultHeap::Free(this);
  return this;
}
