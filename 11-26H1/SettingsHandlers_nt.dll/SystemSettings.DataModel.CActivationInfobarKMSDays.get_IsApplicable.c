/*
 * XREFs of ?get_IsApplicable@CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?ShouldShowKmsInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z
 */

__int64 __fastcall SystemSettings::DataModel::CActivationInfobarKMSDays::get_IsApplicable(
        SystemSettings::DataModel::CActivationInfobarKMSDays *this,
        bool *a2)
{
  unsigned int v2; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax

  v2 = 0;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      SystemSettings::DataModel::CActivationStateSingleton::ShouldShowKmsInfobar(Current, a2);
    }
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
