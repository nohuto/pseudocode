/*
 * XREFs of ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x180034440
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNewItemSubCommand@@UEAA@XZ @ 0x18003447C (--1CNewItemSubCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CNewItemSubCommand *__fastcall CNewItemSubCommand::`vector deleting destructor'(CNewItemSubCommand *this, char a2)
{
  CNewItemSubCommand::~CNewItemSubCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x288);
  return this;
}
