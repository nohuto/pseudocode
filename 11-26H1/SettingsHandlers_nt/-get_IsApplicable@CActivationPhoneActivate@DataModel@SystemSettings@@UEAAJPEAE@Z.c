/*
 * XREFs of ?get_IsApplicable@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A8440
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z @ 0x1800A406C (-IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationPhoneActivate::get_IsApplicable(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        SystemSettings::DataModel *a2)
{
  int IsPhoneActivateApplicable; // eax
  unsigned int v3; // ebx

  IsPhoneActivateApplicable = SystemSettings::DataModel::IsPhoneActivateApplicable(a2, (unsigned __int8 *)a2);
  v3 = IsPhoneActivateApplicable;
  if ( IsPhoneActivateApplicable < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsPhoneActivateApplicable);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
