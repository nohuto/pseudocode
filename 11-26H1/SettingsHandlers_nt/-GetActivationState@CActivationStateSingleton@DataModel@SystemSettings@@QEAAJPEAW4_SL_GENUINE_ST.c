/*
 * XREFs of ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x18009E280
 * Callers:
 *     ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A2390 (-GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2C90 (-GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A3870 (-Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A3B60 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_Description@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7770 (-get_Description@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRI.c)
 *     ?get_IsApplicable@CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A8070 (-get_IsApplicable@CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationBenefitMessage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A8110 (-get_IsApplicable@CActivationBenefitMessage@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A8210 (-get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationChangePkActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A8320 (-get_IsApplicable@CActivationChangePkActivated@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A83C0 (-get_IsApplicable@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A84E0 (-get_IsApplicable@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A85E0 (-get_IsApplicable@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A8680 (-get_IsApplicable@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A87B0 (-get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A8870 (-get_IsApplicable@CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A88E0 (-get_IsApplicable@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A8980 (-get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CUpdateKeyHeader@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A8B80 (-get_IsApplicable@CUpdateKeyHeader@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AA0D0 (-get_IsApplicable@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(
        enum _SL_GENUINE_STATE *this,
        enum _SL_GENUINE_STATE *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    *a2 = this[514];
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
