/*
 * XREFs of ??0CSlideOut@@QEAA@XZ
 * Callers:
 *     ?Create@CStoryboardFactory@@SAJHPEAVCStoryboard@@PEAPEAV2@@Z
 * Callees:
 *     ??0CSlide@@IEAA@XZ
 */

CSlideOut *__fastcall CSlideOut::CSlideOut(CSlideOut *this)
{
  CSlide::CSlide(this);
  *((_QWORD *)this + 17) = 0LL;
  *(_QWORD *)this = &CSlideOut::`vftable'{for `CBaseObject'};
  *((_QWORD *)this + 2) = &CAppLaunch::`vftable'{for `IAnimationListener'};
  return this;
}
