/*
 * XREFs of ??_ECLibraryLocationCommand@@EEAAPEAXI@Z @ 0x18052E3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibraryLocationCommand@@EEAA@XZ @ 0x18052E274 (--1CLibraryLocationCommand@@EEAA@XZ.c)
 */

CLibraryLocationCommand *__fastcall CLibraryLocationCommand::`vector deleting destructor'(
        CLibraryLocationCommand *this,
        char a2)
{
  CLibraryLocationCommand::~CLibraryLocationCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
