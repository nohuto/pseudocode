/*
 * XREFs of ??1CScrollKeyframeAnimation@@UEAA@XZ
 * Callers:
 *     ??_ECScrollKeyframeAnimation@@UEAAPEAXI@Z
 *     ??_ECScrollPositionKeyframeAnimation@@UEAAPEAXI@Z
 *     ??_ECScrollScaleKeyframeAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??1CKeyframeAnimation@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CScrollKeyframeAnimation::~CScrollKeyframeAnimation(CScrollKeyframeAnimation *this)
{
  *((_QWORD *)this + 69) = 0LL;
  *(_QWORD *)this = &CScrollKeyframeAnimation::`vftable';
  Microsoft::WRL::ComPtr<CPathData>::InternalRelease((CPolygonBuilder **)this + 88);
  Microsoft::WRL::ComPtr<CPathData>::InternalRelease((CPolygonBuilder **)this + 78);
  CKeyframeAnimation::~CKeyframeAnimation(this);
}
