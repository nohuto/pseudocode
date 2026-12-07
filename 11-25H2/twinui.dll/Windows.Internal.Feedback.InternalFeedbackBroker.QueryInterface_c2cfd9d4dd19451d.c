/*
 * XREFs of ?QueryInterface@InternalFeedbackBroker@Feedback@Internal@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::QueryInterface(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  return Windows::Internal::Feedback::InternalFeedbackBroker::QueryInterface(a1 - 16, a2, a3);
}
