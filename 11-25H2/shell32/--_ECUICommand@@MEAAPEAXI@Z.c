/*
 * XREFs of ??_ECUICommand@@MEAAPEAXI@Z @ 0x18017B540
 * Callers:
 *     ??_ECUICommand@@OCA@EAAPEAXI@Z @ 0x18028A920 (--_ECUICommand@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CUICommand@@MEAA@XZ @ 0x18017B57C (--1CUICommand@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CUICommand *__fastcall CUICommand::`vector deleting destructor'(CUICommand *this, char a2)
{
  CUICommand::~CUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
