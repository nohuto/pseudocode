/*
 * XREFs of ??0CAppArrangementBase@@IEAA@_N@Z
 * Callers:
 *     ?Create@CStoryboardFactory@@SAJHPEAVCStoryboard@@PEAPEAV2@@Z
 * Callees:
 *     ??0CBitmapSourceArray@@QEAA@XZ
 *     ??0CGroupingStoryboard@@QEAA@_N@Z
 */

CAppArrangementBase *__fastcall CAppArrangementBase::CAppArrangementBase(CAppArrangementBase *this)
{
  CGroupingStoryboard::CGroupingStoryboard(this);
  *(_QWORD *)this = &CAppArrangementBase::`vftable'{for `CBaseObject'};
  *((_QWORD *)this + 2) = &CAppLaunch::`vftable'{for `IAnimationListener'};
  CBitmapSourceArray::CBitmapSourceArray((CAppArrangementBase *)((char *)this + 152));
  return this;
}
