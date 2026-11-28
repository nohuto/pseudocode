/*
 * XREFs of ??_ECActivationSubsMFA@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F89B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActivationSubsMFA@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F7B54 (--1CActivationSubsMFA@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationSubsMFA *__fastcall SystemSettings::DataModel::CActivationSubsMFA::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationSubsMFA *this,
        char a2)
{
  SystemSettings::DataModel::CActivationSubsMFA::~CActivationSubsMFA(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
