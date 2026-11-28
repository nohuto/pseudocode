/*
 * XREFs of ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x18051FBA0
 * Callers:
 *     ??_ECLibraryDropTarget@@G7EAAPEAXI@Z @ 0x18051FB90 (--_ECLibraryDropTarget@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibraryDropTarget@@EEAA@XZ @ 0x18051FB4C (--1CLibraryDropTarget@@EEAA@XZ.c)
 */

CLibraryDropTarget *__fastcall CLibraryDropTarget::`vector deleting destructor'(CLibraryDropTarget *this, char a2)
{
  CLibraryDropTarget::~CLibraryDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
