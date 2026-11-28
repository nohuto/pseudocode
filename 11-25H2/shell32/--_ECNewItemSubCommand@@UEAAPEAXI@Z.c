/*
 * XREFs of ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x180062FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNewItemSubCommand@@UEAA@XZ @ 0x180062FDC (--1CNewItemSubCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CNewItemSubCommand *__fastcall CNewItemSubCommand::`vector deleting destructor'(CNewItemSubCommand *this, char a2)
{
  CNewItemSubCommand::~CNewItemSubCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x288);
  return this;
}
