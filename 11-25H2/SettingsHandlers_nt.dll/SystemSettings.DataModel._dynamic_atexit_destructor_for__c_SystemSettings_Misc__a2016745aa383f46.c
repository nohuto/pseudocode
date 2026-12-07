/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_QuickMachineRecovery_CloudRemediationEnabled__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_QuickMachineRecovery_CloudRemediationEnabled__()
{
  if ( *((_QWORD *)&xmmword_18042E8D0 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&xmmword_18042E8D0 + 1));
  }
}
