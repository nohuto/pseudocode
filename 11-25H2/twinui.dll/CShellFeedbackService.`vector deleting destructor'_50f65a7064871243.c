/*
 * XREFs of ??_ECShellFeedbackService@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECShellFeedbackService@@OBI@EAAPEAXI@Z
 * Callees:
 *     ??1CShellFeedbackService@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CShellFeedbackService *__fastcall CShellFeedbackService::`vector deleting destructor'(
        CShellFeedbackService *this,
        char a2)
{
  CShellFeedbackService::~CShellFeedbackService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
