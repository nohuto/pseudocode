/*
 * XREFs of ??_ECShellFeedbackService@@MEAAPEAXI@Z @ 0x18021BABC
 * Callers:
 *     ??_ECShellFeedbackService@@OBI@EAAPEAXI@Z @ 0x18021B970 (--_ECShellFeedbackService@@OBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShellFeedbackService@@MEAA@XZ @ 0x18021B898 (--1CShellFeedbackService@@MEAA@XZ.c)
 */

CShellFeedbackService *__fastcall CShellFeedbackService::`vector deleting destructor'(
        CShellFeedbackService *this,
        char a2)
{
  CShellFeedbackService::~CShellFeedbackService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
