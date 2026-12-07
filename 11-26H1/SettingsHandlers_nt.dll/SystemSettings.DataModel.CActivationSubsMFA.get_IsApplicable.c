/*
 * XREFs of ?get_IsApplicable@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MFACheckInClipRenew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z
 */

__int64 __fastcall SystemSettings::DataModel::CActivationSubsMFA::get_IsApplicable(
        SystemSettings::DataModel::CActivationSubsMFA *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *v6; // rcx
  __int64 v7; // r8

  v3 = 0;
  if ( a2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFACheckInClipRenew>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MFACheckInClipRenew>::GetImpl'::`2'::impl,
      1u,
      a3);
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      SystemSettings::DataModel::CActivationStateSingleton::showSignInInfobar(v6, a2, v7);
    }
    if ( *((_BYTE *)this + 250) )
    {
      *a2 = 0;
    }
  }
  else
  {
    v3 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
