/*
 * XREFs of ??_GCContextMenuWithoutVerbs@@UEAAPEAXI@Z @ 0x180543640
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuForwarder@@MEAA@XZ @ 0x18042704C (--1CContextMenuForwarder@@MEAA@XZ.c)
 */

CContextMenuWithoutVerbs *__fastcall CContextMenuWithoutVerbs::`scalar deleting destructor'(
        CContextMenuWithoutVerbs *this,
        char a2)
{
  CContextMenuForwarder::~CContextMenuForwarder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
