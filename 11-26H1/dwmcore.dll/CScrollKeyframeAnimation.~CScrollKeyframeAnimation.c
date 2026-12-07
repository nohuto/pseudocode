/*
 * XREFs of ??1CScrollKeyframeAnimation@@MEAA@XZ
 * Callers:
 *     ??_ECScrollPositionKeyframeAnimation@@UEAAPEAXI@Z
 *     ??_ECScrollScaleKeyframeAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??1CKeyframeAnimation@@UEAA@XZ
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 */

void __fastcall CScrollKeyframeAnimation::~CScrollKeyframeAnimation(CScrollKeyframeAnimation *this)
{
  *((_QWORD *)this + 59) = 0LL;
  CExpressionValue::DestroyCurrent((CScrollKeyframeAnimation *)((char *)this + 552));
  CExpressionValue::DestroyCurrent((CScrollKeyframeAnimation *)((char *)this + 480));
  CKeyframeAnimation::~CKeyframeAnimation(this);
}
