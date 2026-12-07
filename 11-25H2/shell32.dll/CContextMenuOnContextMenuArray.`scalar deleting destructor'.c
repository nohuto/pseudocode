/*
 * XREFs of ??_GCContextMenuOnContextMenuArray@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECContextMenuOnContextMenuArray@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CContextMenuOnContextMenuArray *__fastcall CContextMenuOnContextMenuArray::`scalar deleting destructor'(
        CContextMenuOnContextMenuArray *this,
        char a2)
{
  CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
