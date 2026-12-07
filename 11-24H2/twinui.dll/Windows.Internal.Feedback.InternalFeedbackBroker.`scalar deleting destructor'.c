/*
 * XREFs of ??_GInternalFeedbackBroker@Feedback@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

Windows::Internal::Feedback::InternalFeedbackBroker *__fastcall Windows::Internal::Feedback::InternalFeedbackBroker::`scalar deleting destructor'(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        __int64 a2,
        bool *a3)
{
  char v3; // bl

  v3 = a2;
  Windows::Internal::Feedback::InternalFeedbackBroker::~InternalFeedbackBroker(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
