/*
 * XREFs of ??_ECActivationErrorPopupCommand@@UEAAPEAXI@Z @ 0x180136FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActivationErrorPopupCommand@@UEAA@XZ @ 0x180136974 (--1CActivationErrorPopupCommand@@UEAA@XZ.c)
 */

CActivationErrorPopupCommand *__fastcall CActivationErrorPopupCommand::`vector deleting destructor'(
        CActivationErrorPopupCommand *this,
        char a2)
{
  CActivationErrorPopupCommand::~CActivationErrorPopupCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
