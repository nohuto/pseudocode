/*
 * XREFs of ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x180126F50
 * Callers:
 *     ?Release@CAssocListBase@@UEAAKXZ @ 0x180126F00 (-Release@CAssocListBase@@UEAAKXZ.c)
 * Callees:
 *     ??1CSelectIconSizeCommand@@UEAA@XZ @ 0x180126F8C (--1CSelectIconSizeCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
