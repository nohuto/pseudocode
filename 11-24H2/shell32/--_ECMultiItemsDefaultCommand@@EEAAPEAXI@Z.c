/*
 * XREFs of ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z @ 0x1802A13F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMultiItemsDefaultCommand@@EEAA@XZ @ 0x1802A0E60 (--1CMultiItemsDefaultCommand@@EEAA@XZ.c)
 */

CMultiItemsDefaultCommand *__fastcall CMultiItemsDefaultCommand::`vector deleting destructor'(
        CMultiItemsDefaultCommand *this,
        char a2)
{
  CMultiItemsDefaultCommand::~CMultiItemsDefaultCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
