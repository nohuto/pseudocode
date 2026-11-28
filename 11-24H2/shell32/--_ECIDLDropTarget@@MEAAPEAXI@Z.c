/*
 * XREFs of ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x1801B1FB0
 * Callers:
 *     ??_ECIDLDropTarget@@O7EAAPEAXI@Z @ 0x1803086A0 (--_ECIDLDropTarget@@O7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CIDLDropTarget@@MEAA@XZ @ 0x1801B1FEC (--1CIDLDropTarget@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CIDLDropTarget *__fastcall CIDLDropTarget::`vector deleting destructor'(CIDLDropTarget *this, char a2)
{
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
