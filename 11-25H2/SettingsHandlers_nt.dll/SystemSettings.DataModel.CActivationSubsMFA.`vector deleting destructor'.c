/*
 * XREFs of ??_ECActivationSubsMFA@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationSubsMFA@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CActivationSubsMFA *__fastcall SystemSettings::DataModel::CActivationSubsMFA::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationSubsMFA *this,
        char a2)
{
  SystemSettings::DataModel::CActivationSubsMFA::~CActivationSubsMFA(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
