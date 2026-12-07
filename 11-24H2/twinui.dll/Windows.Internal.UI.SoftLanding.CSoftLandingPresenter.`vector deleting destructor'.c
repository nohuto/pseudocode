/*
 * XREFs of ??_ECSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *__fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::`vector deleting destructor'(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::~CSoftLandingPresenter(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x198);
  }
  return this;
}
