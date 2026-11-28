/*
 * XREFs of ??_GMutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x18023BFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAA@XZ @ 0x18023B120 (--1MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *__fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::`scalar deleting destructor'(
        SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *this,
        char a2)
{
  SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::~MutiTaskingAeroShakeEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
