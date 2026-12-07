/*
 * XREFs of ??_GMutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::~MutiTaskingAeroShakeEnabled(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
