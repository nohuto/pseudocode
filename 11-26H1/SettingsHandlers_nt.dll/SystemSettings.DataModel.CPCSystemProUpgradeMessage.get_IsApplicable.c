/*
 * XREFs of ?get_IsApplicable@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProUpgradeMessage::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemProUpgradeMessage *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // di
  unsigned int v4; // ebx
  enum _SL_GENUINE_STATE *Current; // rax
  int ActivationState; // eax
  SystemSettings::DataModel::CActivationStateSingleton *v7; // rax
  int v9; // [rsp+40h] [rbp+18h] BYREF
  enum _SL_GENUINE_STATE v10; // [rsp+48h] [rbp+20h] BYREF

  v2 = 1;
  v9 = 0;
  v10 = SL_GEN_STATE_INVALID_LICENSE;
  v4 = 0;
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
LABEL_7:
    v2 = 0;
LABEL_8:
    *a2 = v2;
    goto LABEL_9;
  }
  Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v10);
  v4 = ActivationState;
  if ( ActivationState >= 0 )
  {
    v7 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    ActivationState = SystemSettings::DataModel::CActivationStateSingleton::IsStoreUpgradeAllowed(v7, &v9);
    v4 = ActivationState;
    if ( ActivationState >= 0 )
    {
      if ( v9 && v10 == SL_GEN_STATE_IS_GENUINE )
      {
        goto LABEL_8;
      }
      goto LABEL_7;
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ActivationState);
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
