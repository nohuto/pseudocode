/*
 * XREFs of SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z
 *     ?GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ
 *     ?GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *CallbackContext)
{
  char v5; // bl
  char GPDisabled; // al
  char *p_MasterValue; // [rsp+20h] [rbp-18h] BYREF
  char MasterValue; // [rsp+58h] [rbp+20h] BYREF

  if ( CallbackContext )
  {
    v5 = *((_BYTE *)CallbackContext + 248);
    GPDisabled = SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetGPDisabled(CallbackContext);
    if ( v5 != GPDisabled )
    {
      MasterValue = GPDisabled ^ 1;
      if ( !GPDisabled )
      {
        MasterValue = SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetMasterValue(CallbackContext);
      }
      p_MasterValue = &MasterValue;
      SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
        (__int64)CallbackContext,
        &p_MasterValue);
    }
  }
  return 0LL;
}
