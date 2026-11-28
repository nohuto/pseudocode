/*
 * XREFs of ??_ECActivationSubsMFA@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009B490
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActivationSubsMFA@DataModel@SystemSettings@@UEAA@XZ @ 0x18009A55C (--1CActivationSubsMFA@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationSubsMFA *__fastcall SystemSettings::DataModel::CActivationSubsMFA::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationSubsMFA *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  SystemSettings::DataModel::CActivationSubsMFA::~CActivationSubsMFA(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
