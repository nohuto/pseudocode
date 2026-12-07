/*
 * XREFs of ?GetBrandingEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z
 * Callers:
 *     ?get_Description@CSModeSwitchHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CSModeSwitchInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CSModeSwitchMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetBrandingEditionId(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned int *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 524);
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
