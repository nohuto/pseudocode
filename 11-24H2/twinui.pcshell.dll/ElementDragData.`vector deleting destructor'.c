/*
 * XREFs of ??_EElementDragData@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ElementDragData@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ElementDragData *__fastcall ElementDragData::`vector deleting destructor'(ElementDragData *this, char a2)
{
  ElementDragData::~ElementDragData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x210);
  }
  return this;
}
