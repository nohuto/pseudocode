/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_QuickMachineRecovery_RetryInterval__ @ 0x1802F4E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_QuickMachineRecovery_RetryInterval__()
{
  if ( *((_QWORD *)&xmmword_18042E870 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&xmmword_18042E870 + 1));
}
