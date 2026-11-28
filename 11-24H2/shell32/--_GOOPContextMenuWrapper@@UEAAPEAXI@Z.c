/*
 * XREFs of ??_GOOPContextMenuWrapper@@UEAAPEAXI@Z @ 0x18026A890
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1OOPContextMenuWrapper@@UEAA@XZ @ 0x180269AF8 (--1OOPContextMenuWrapper@@UEAA@XZ.c)
 */

OOPContextMenuWrapper *__fastcall OOPContextMenuWrapper::`scalar deleting destructor'(
        OOPContextMenuWrapper *this,
        char a2)
{
  OOPContextMenuWrapper::~OOPContextMenuWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
