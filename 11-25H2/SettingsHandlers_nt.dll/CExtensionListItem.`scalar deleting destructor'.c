/*
 * XREFs of ??_GCExtensionListItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtensionListItem@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CExtensionListItem *__fastcall CExtensionListItem::`scalar deleting destructor'(CExtensionListItem *this, char a2)
{
  CExtensionListItem::~CExtensionListItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
