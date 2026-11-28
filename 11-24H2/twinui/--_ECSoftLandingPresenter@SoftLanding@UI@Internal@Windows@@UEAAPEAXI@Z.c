/*
 * XREFs of ??_ECSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x180338B00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAA@XZ @ 0x180338428 (--1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAA@XZ.c)
 */

Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *__fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::`vector deleting destructor'(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        char a2)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::~CSoftLandingPresenter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x198);
  return this;
}
