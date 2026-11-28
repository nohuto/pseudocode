/*
 * XREFs of ??_GCExtensionListItem@@UEAAPEAXI@Z @ 0x18022CAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C9F4 (--3@YAXPEAX@Z.c)
 *     ??1CExtensionListItem@@UEAA@XZ @ 0x18022C714 (--1CExtensionListItem@@UEAA@XZ.c)
 */

CExtensionListItem *__fastcall CExtensionListItem::`scalar deleting destructor'(CExtensionListItem *this, char a2)
{
  CExtensionListItem::~CExtensionListItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
