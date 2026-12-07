/*
 * XREFs of ??_GContractRegisterInfo@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContractRegisterInfo@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

ContractRegisterInfo *__fastcall ContractRegisterInfo::`scalar deleting destructor'(
        ContractRegisterInfo *this,
        char a2)
{
  ContractRegisterInfo::~ContractRegisterInfo(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
