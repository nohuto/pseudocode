/*
 * XREFs of ??_ECLibraryDropTarget@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECLibraryDropTarget@@G7EAAPEAXI@Z
 * Callees:
 *     ??1CLibraryDropTarget@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLibraryDropTarget *__fastcall CLibraryDropTarget::`vector deleting destructor'(CLibraryDropTarget *this, char a2)
{
  CLibraryDropTarget::~CLibraryDropTarget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
