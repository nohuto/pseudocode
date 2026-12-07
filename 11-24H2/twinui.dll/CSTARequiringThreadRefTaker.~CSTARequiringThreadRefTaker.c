/*
 * XREFs of ??1CSTARequiringThreadRefTaker@@UEAA@XZ
 * Callers:
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$1
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ
 */

// attributes: thunk
void __fastcall CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(CSTARequiringThreadRefTaker *this)
{
  CThreadRefTaker::~CThreadRefTaker(this);
}
