/*
 * XREFs of ?get_IsApplicable@CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180102CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800FBB84 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetIsMSAConnected@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x1800FC400 (-GetIsMSAConnected@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemRegistrationMessage::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemRegistrationMessage *this,
        bool *a2)
{
  unsigned int v2; // edi
  int v4; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  bool v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v7 = 0;
  if ( a2 )
  {
    *a2 = 0;
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 488);
      Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      SystemSettings::DataModel::CActivationStateSingleton::GetIsMSAConnected(Current, &v7);
      if ( (v4 & 0x2000) != 0 )
        *a2 = !v7;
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
