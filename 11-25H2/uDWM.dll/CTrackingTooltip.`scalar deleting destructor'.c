/*
 * XREFs of ??_GCTrackingTooltip@@QEAAPEAXI@Z
 * Callers:
 *     ?HandleFlickFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 *     ?HandleKeystateFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 * Callees:
 *     ??1CTrackingTooltip@@QEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

CTrackingTooltip *__fastcall CTrackingTooltip::`scalar deleting destructor'(CTrackingTooltip *this)
{
  const struct std::nothrow_t *v2; // rdx

  CTrackingTooltip::~CTrackingTooltip(this);
  CDisplayBlackCurtainAnimatedVisual::operator delete(this, v2);
  return this;
}
