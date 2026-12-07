/*
 * XREFs of ??1CInteractionTrackerPositionAnimation@@UEAA@XZ
 * Callers:
 *     ??_ECInteractionTrackerPositionAnimation@@UEAAPEAXI@Z
 *     ??_ECInteractionTrackerScaleAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??1CMotion@@QEAA@XZ
 *     ??1CScrollAnimation@@UEAA@XZ
 */

void __fastcall CInteractionTrackerPositionAnimation::~CInteractionTrackerPositionAnimation(
        CInteractionTrackerPositionAnimation *this)
{
  CMotion::~CMotion((CInteractionTrackerPositionAnimation *)((char *)this + 440));
  CScrollAnimation::~CScrollAnimation(this);
}
