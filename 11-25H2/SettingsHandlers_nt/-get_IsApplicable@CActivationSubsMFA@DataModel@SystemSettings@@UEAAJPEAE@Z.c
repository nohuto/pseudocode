/*
 * XREFs of ?get_IsApplicable@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180102AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800FBB84 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x1801033D8 (-showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationSubsMFA::get_IsApplicable(
        SystemSettings::DataModel::CActivationSubsMFA *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *v5; // rcx

  v2 = 0;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      SystemSettings::DataModel::CActivationStateSingleton::showSignInInfobar(v5, a2);
    }
    if ( *((_BYTE *)this + 250) )
      *a2 = 0;
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
