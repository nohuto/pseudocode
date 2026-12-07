/*
 * XREFs of ?get_IsApplicable@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CActivationTroubleshooter::get_IsApplicable(
        SystemSettings::DataModel::CActivationTroubleshooter *this,
        bool *a2)
{
  unsigned int v2; // ebx
  bool v3; // di
  enum _SL_GENUINE_STATE *Current; // rax
  enum _SL_GENUINE_STATE v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = 1;
  v7 = SL_GEN_STATE_INVALID_LICENSE;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v7);
      v3 = v7 != SL_GEN_STATE_IS_GENUINE;
    }
    *a2 = v3;
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
