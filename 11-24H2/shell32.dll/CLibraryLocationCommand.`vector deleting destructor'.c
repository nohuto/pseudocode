/*
 * XREFs of ??_ECLibraryLocationCommand@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLibraryLocationCommand@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLibraryLocationCommand *__fastcall CLibraryLocationCommand::`vector deleting destructor'(
        CLibraryLocationCommand *this,
        char a2)
{
  CLibraryLocationCommand::~CLibraryLocationCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
