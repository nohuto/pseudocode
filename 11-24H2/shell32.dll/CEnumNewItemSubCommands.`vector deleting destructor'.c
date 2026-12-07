/*
 * XREFs of ??_ECEnumNewItemSubCommands@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CEnumNewItemSubCommands@@UEAAKXZ
 * Callees:
 *     ??1CEnumNewItemSubCommands@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CEnumNewItemSubCommands *__fastcall CEnumNewItemSubCommands::`vector deleting destructor'(
        CEnumNewItemSubCommands *this,
        char a2)
{
  CEnumNewItemSubCommands::~CEnumNewItemSubCommands(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
