/*
 * XREFs of ??_ECContextMenuForwarder@@MEAAPEAXI@Z @ 0x1804273A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CContextMenuForwarder@@MEAA@XZ @ 0x18042704C (--1CContextMenuForwarder@@MEAA@XZ.c)
 */

CContextMenuForwarder *__fastcall CContextMenuForwarder::`vector deleting destructor'(
        CContextMenuForwarder *this,
        char a2)
{
  CContextMenuForwarder::~CContextMenuForwarder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
