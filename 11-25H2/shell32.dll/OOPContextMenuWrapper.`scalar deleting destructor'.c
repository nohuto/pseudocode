/*
 * XREFs of ??_GOOPContextMenuWrapper@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1OOPContextMenuWrapper@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

OOPContextMenuWrapper *__fastcall OOPContextMenuWrapper::`scalar deleting destructor'(
        OOPContextMenuWrapper *this,
        char a2)
{
  OOPContextMenuWrapper::~OOPContextMenuWrapper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
