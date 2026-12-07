/*
 * XREFs of ??_ECVisualTreeData@@UEAAPEAXI@Z
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 * Callees:
 *     ??1CTreeData@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CVisualTreeData *__fastcall CVisualTreeData::`vector deleting destructor'(CVisualTreeData *this, char a2)
{
  *(_QWORD *)this = &CVisualTreeData::`vftable';
  CTreeData::~CTreeData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
