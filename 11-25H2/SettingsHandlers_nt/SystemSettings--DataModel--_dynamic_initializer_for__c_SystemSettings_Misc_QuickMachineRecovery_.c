/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_QuickMachineRecovery_AutoRemediationEnabled__ @ 0x180011580
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_QuickMachineRecovery_AutoRemediationEnabled__()
{
  volatile signed __int32 *v0; // rcx
  __int64 v1; // rax

  v0 = (volatile signed __int32 *)qword_18042E850;
  if ( qword_18042E850 )
  {
    _InterlockedIncrement((volatile signed __int32 *)qword_18042E850 + 2);
    v0 = (volatile signed __int32 *)qword_18042E850;
  }
  qword_18042E890 = 0LL;
  v1 = SystemSettings::DataModel::g_QuickMachineRecoverySingleton;
  dword_18042E880 = 3;
  qword_18042E888 = (__int64)SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::CreateInstance;
  byte_18042E898 = 0;
  xmmword_18042E8A0 = 0LL;
  if ( v0 )
    _InterlockedIncrement(v0 + 2);
  *(_QWORD *)&xmmword_18042E8A0 = v1;
  *((_QWORD *)&xmmword_18042E8A0 + 1) = v0;
  if ( v0 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_QuickMachineRecovery_AutoRemediationEnabled__);
}
