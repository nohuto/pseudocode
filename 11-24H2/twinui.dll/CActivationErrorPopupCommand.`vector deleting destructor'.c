/*
 * XREFs of ??_ECActivationErrorPopupCommand@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationErrorPopupCommand@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CActivationErrorPopupCommand *__fastcall CActivationErrorPopupCommand::`vector deleting destructor'(
        CActivationErrorPopupCommand *this,
        char a2)
{
  CActivationErrorPopupCommand::~CActivationErrorPopupCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
