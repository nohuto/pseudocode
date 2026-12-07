/*
 * XREFs of ??_ECIDLDropTarget@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECIDLDropTarget@@O7EAAPEAXI@Z
 * Callees:
 *     ??1CIDLDropTarget@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CIDLDropTarget *__fastcall CIDLDropTarget::`vector deleting destructor'(CIDLDropTarget *this, char a2)
{
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
