/*
 * XREFs of ??_GCDelegateDropTarget@@MEAAPEAXI@Z @ 0x180597AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x1801E0B74 (--1CDelegateDropTarget@@MEAA@XZ.c)
 */

CDelegateDropTarget *__fastcall CDelegateDropTarget::`scalar deleting destructor'(CDelegateDropTarget *this, char a2)
{
  CDelegateDropTarget::~CDelegateDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
