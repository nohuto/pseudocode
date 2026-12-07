/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_PointInTimeSettings_SnapshotRetention__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_PointInTimeSettings_SnapshotRetention__()
{
  if ( *((_QWORD *)&xmmword_18042E7D8 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&xmmword_18042E7D8 + 1));
  }
}
