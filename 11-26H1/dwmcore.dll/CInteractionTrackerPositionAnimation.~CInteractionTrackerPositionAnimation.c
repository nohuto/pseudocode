/*
 * XREFs of ??1CInteractionTrackerPositionAnimation@@UEAA@XZ
 * Callers:
 *     ??_ECInteractionTrackerPositionAnimation@@UEAAPEAXI@Z
 *     ??_ECInteractionTrackerScaleAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??1CMotion@@QEAA@XZ
 *     ??1CScrollAnimation@@MEAA@XZ
 */

void __fastcall CInteractionTrackerPositionAnimation::~CInteractionTrackerPositionAnimation(
        CInteractionTrackerPositionAnimation *this)
{
  CMotion::~CMotion((CInteractionTrackerPositionAnimation *)((char *)this + 400));
  CScrollAnimation::~CScrollAnimation(this);
}
