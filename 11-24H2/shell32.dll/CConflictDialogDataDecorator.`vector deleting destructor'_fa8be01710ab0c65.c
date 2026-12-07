/*
 * XREFs of ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECConflictDialogDataDecorator@@WBA@EAAPEAXI@Z
 *     ?Release@CConflictDialogDataDecorator@@UEAAKXZ
 * Callees:
 *     ??1CConflictDialogDataDecorator@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CConflictDialogDataDecorator *__fastcall CConflictDialogDataDecorator::`vector deleting destructor'(
        CConflictDialogDataDecorator *this,
        char a2)
{
  CConflictDialogDataDecorator::~CConflictDialogDataDecorator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
