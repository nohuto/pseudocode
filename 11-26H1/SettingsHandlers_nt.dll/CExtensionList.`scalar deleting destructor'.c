/*
 * XREFs of ??_GCExtensionList@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtensionList@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CExtensionList *__fastcall CExtensionList::`scalar deleting destructor'(CExtensionList *this, char a2)
{
  CExtensionList::~CExtensionList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
