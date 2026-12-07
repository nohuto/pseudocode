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
        __int64 a2,
        __int64 a3)
{
  char v3; // bl

  v3 = a2;
  SystemSettings::DataModel::CActivationSubsMFA::~CActivationSubsMFA(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
