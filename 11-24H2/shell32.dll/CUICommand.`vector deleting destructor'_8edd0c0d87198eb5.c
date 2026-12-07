/*
 * XREFs of ??_ECUICommand@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECUICommand@@OCA@EAAPEAXI@Z
 * Callees:
 *     ??1CUICommand@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CUICommand *__fastcall CUICommand::`vector deleting destructor'(CUICommand *this, char a2)
{
  CUICommand::~CUICommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
