/*
 * XREFs of ?Release@InternalFeedbackItem@Feedback@Internal@Windows@@UEAAKXZ @ 0x1800D40C0
 * Callers:
 *     ?Release@InternalFeedbackItem@Feedback@Internal@Windows@@W7EAAKXZ @ 0x18021A400 (-Release@InternalFeedbackItem@Feedback@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@InternalFeedbackItem@Feedback@Internal@Windows@@WBA@EAAKXZ @ 0x18021A410 (-Release@InternalFeedbackItem@Feedback@Internal@Windows@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackItem::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::Release(this);
}
