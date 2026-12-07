/*
 * XREFs of ??_ECDesktopTreeData@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTreeData@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDesktopTreeData *__fastcall CDesktopTreeData::`vector deleting destructor'(CDesktopTreeData *this, char a2)
{
  *((_BYTE *)this + 10) = 0;
  *(_QWORD *)this = &CDesktopTreeData::`vftable';
  CTreeData::~CTreeData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
