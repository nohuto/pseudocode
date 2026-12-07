/*
 * XREFs of ?get_IsApplicable@CAltActivationInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CAltActivationInstructions::get_IsApplicable(
        SystemSettings::DataModel::CAltActivationInstructions *this,
        unsigned __int8 *a2)
{
  *a2 = 1;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  return 0LL;
}
