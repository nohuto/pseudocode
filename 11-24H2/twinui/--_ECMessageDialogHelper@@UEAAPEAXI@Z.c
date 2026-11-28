/*
 * XREFs of ??_ECMessageDialogHelper@@UEAAPEAXI@Z @ 0x180136720
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMessageDialogHelper@@UEAA@XZ @ 0x18013605C (--1CMessageDialogHelper@@UEAA@XZ.c)
 */

CMessageDialogHelper *__fastcall CMessageDialogHelper::`vector deleting destructor'(
        CMessageDialogHelper *this,
        char a2)
{
  CMessageDialogHelper::~CMessageDialogHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
