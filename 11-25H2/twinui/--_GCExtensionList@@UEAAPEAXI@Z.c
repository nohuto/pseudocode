/*
 * XREFs of ??_GCExtensionList@@UEAAPEAXI@Z @ 0x18001C490
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtensionList@@UEAA@XZ @ 0x18001C604 (--1CExtensionList@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 */

CExtensionList *__fastcall CExtensionList::`scalar deleting destructor'(CExtensionList *this, char a2)
{
  CExtensionList::~CExtensionList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
