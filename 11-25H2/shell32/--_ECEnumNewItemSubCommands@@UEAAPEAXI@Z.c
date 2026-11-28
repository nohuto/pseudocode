/*
 * XREFs of ??_ECEnumNewItemSubCommands@@UEAAPEAXI@Z @ 0x1801280C0
 * Callers:
 *     ?Release@CEnumNewItemSubCommands@@UEAAKXZ @ 0x180075660 (-Release@CEnumNewItemSubCommands@@UEAAKXZ.c)
 * Callees:
 *     ??1CEnumNewItemSubCommands@@UEAA@XZ @ 0x1801281B8 (--1CEnumNewItemSubCommands@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CEnumNewItemSubCommands *__fastcall CEnumNewItemSubCommands::`vector deleting destructor'(
        CEnumNewItemSubCommands *this,
        char a2)
{
  CEnumNewItemSubCommands::~CEnumNewItemSubCommands(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
