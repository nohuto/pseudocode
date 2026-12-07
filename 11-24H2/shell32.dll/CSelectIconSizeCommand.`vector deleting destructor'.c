/*
 * XREFs of ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CAssocListBase@@UEAAKXZ
 * Callees:
 *     ??1CSelectIconSizeCommand@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSelectIconSizeCommand *__fastcall CSelectIconSizeCommand::`vector deleting destructor'(
        CSelectIconSizeCommand *this,
        char a2)
{
  CSelectIconSizeCommand::~CSelectIconSizeCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return this;
}
