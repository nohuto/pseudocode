/*
 * XREFs of ?Release@InternalFeedbackItem@Feedback@Internal@Windows@@UEAAKXZ
 * Callers:
 *     ?Release@InternalFeedbackItem@Feedback@Internal@Windows@@W7EAAKXZ
 *     ?Release@InternalFeedbackItem@Feedback@Internal@Windows@@WBA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackItem::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::Release(this);
}
