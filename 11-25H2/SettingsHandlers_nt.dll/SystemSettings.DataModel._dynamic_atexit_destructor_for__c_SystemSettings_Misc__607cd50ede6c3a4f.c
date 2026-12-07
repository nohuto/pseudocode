/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_QuickMachineRecovery_RetryInterval__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_QuickMachineRecovery_RetryInterval__()
{
  if ( *((_QWORD *)&xmmword_18042E870 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&xmmword_18042E870 + 1));
  }
}
