/*
 * XREFs of ??_ECContextMenuRenameVerb@@MEAAPEAXI@Z @ 0x1805435D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuRenameVerb@@MEAA@XZ @ 0x180543344 (--1CContextMenuRenameVerb@@MEAA@XZ.c)
 */

CContextMenuRenameVerb *__fastcall CContextMenuRenameVerb::`vector deleting destructor'(
        CContextMenuRenameVerb *this,
        char a2)
{
  CContextMenuRenameVerb::~CContextMenuRenameVerb(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
