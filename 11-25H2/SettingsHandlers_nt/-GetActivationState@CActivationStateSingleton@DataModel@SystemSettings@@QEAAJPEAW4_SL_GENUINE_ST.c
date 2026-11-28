/*
 * XREFs of ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800FB76C
 * Callers:
 *     ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FD8C0 (-GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800FE170 (-GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FEBB0 (-Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FEE70 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_Description@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180101D30 (-get_Description@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRI.c)
 *     ?get_IsApplicable@CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180102600 (-get_IsApplicable@CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationBenefitMessage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801026A0 (-get_IsApplicable@CActivationBenefitMessage@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801027A0 (-get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationChangePkActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801028B0 (-get_IsApplicable@CActivationChangePkActivated@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180102950 (-get_IsApplicable@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180102A70 (-get_IsApplicable@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180102B60 (-get_IsApplicable@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180102C00 (-get_IsApplicable@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180102D30 (-get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180102DF0 (-get_IsApplicable@CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180102E60 (-get_IsApplicable@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180102F00 (-get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CUpdateKeyHeader@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180103100 (-get_IsApplicable@CUpdateKeyHeader@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801045C0 (-get_IsApplicable@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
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
