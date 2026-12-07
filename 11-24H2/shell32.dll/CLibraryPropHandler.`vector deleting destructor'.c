/*
 * XREFs of ??_ECLibraryPropHandler@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLibraryPropHandler@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLibraryPropHandler *__fastcall CLibraryPropHandler::`vector deleting destructor'(CLibraryPropHandler *this, char a2)
{
  CLibraryPropHandler::~CLibraryPropHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x400);
  }
  return this;
}
