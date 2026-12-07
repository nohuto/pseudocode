/*
 * XREFs of ??_ECTreeData@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTreeData@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTreeData *__fastcall CTreeData::`vector deleting destructor'(CTreeData *this, char a2)
{
  CTreeData::~CTreeData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
