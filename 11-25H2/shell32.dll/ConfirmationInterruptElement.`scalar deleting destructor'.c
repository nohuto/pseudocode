/*
 * XREFs of ??_GConfirmationInterruptElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ConfirmationInterruptElement@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ConfirmationInterruptElement *__fastcall ConfirmationInterruptElement::`scalar deleting destructor'(
        ConfirmationInterruptElement *this,
        char a2)
{
  ConfirmationInterruptElement::~ConfirmationInterruptElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  }
  return this;
}
