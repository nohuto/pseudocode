/*
 * XREFs of ??_GConfirmationInterruptElement@@UEAAPEAXI@Z @ 0x1803B3C50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ConfirmationInterruptElement@@UEAA@XZ @ 0x1803B37B0 (--1ConfirmationInterruptElement@@UEAA@XZ.c)
 */

ConfirmationInterruptElement *__fastcall ConfirmationInterruptElement::`scalar deleting destructor'(
        ConfirmationInterruptElement *this,
        char a2)
{
  ConfirmationInterruptElement::~ConfirmationInterruptElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  return this;
}
