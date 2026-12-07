/*
 * XREFs of ??0CFadeOut@@QEAA@XZ
 * Callers:
 *     ?Create@CStoryboardFactory@@SAJHPEAVCStoryboard@@PEAPEAV2@@Z
 * Callees:
 *     ??0CFade@@IEAA@XZ
 */

CFadeOut *__fastcall CFadeOut::CFadeOut(CFadeOut *this)
{
  CFade::CFade(this);
  *(_QWORD *)this = &CFadeOut::`vftable'{for `CBaseObject'};
  *((_QWORD *)this + 2) = &CAppLaunch::`vftable'{for `IAnimationListener'};
  return this;
}
