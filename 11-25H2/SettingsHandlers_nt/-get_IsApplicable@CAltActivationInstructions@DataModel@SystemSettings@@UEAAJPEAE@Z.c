/*
 * XREFs of ?get_IsApplicable@CAltActivationInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180102BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAltActivationInstructions::get_IsApplicable(
        SystemSettings::DataModel::CAltActivationInstructions *this,
        unsigned __int8 *a2)
{
  *a2 = 1;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  return 0LL;
}
