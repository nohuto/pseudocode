/*
 * XREFs of ?GetIsMSAConnected@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z
 * Callers:
 *     ?get_IsApplicable@CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetIsMSAConnected(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        bool *a2)
{
  unsigned int v2; // ebx
  bool v5; // zf
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v7 = 0;
  if ( a2 )
  {
    if ( !*((_BYTE *)this + 2053) && (int)CProviderUtils::IsMSAConnected(&v7) >= 0 )
    {
      v5 = v7 == 0;
      *((_BYTE *)this + 2053) = 1;
      *((_BYTE *)this + 2052) = !v5;
    }
    *a2 = *((_BYTE *)this + 2052);
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
