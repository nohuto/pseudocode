/*
 * XREFs of ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x180120D20
 * Callers:
 *     ?Release@CAssocListBase@@UEAAKXZ @ 0x180120CD0 (-Release@CAssocListBase@@UEAAKXZ.c)
 * Callees:
 *     ??1CSelectIconSizeCommand@@UEAA@XZ @ 0x180120D5C (--1CSelectIconSizeCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSelectIconSizeCommand *__fastcall CSelectIconSizeCommand::`vector deleting destructor'(
        CSelectIconSizeCommand *this,
        char a2)
{
  CSelectIconSizeCommand::~CSelectIconSizeCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
