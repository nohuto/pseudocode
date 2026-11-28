/*
 * XREFs of ??_GOOPContextMenuWrapper@@UEAAPEAXI@Z @ 0x1802671B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1OOPContextMenuWrapper@@UEAA@XZ @ 0x180266418 (--1OOPContextMenuWrapper@@UEAA@XZ.c)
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
