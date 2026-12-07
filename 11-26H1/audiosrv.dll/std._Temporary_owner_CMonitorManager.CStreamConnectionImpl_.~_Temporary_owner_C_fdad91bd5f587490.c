/*
 * XREFs of ??1?$_Temporary_owner@VCStreamConnectionImpl@CMonitorManager@@@std@@QEAA@XZ
 * Callers:
 *     ?CreateStreamConnection@CMonitorManager@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAUStreamConnectionSettings@@AEAV?$shared_ptr@VCStreamConnection@@@3@@Z
 * Callees:
 *     ??_GCStreamConnectionImpl@CMonitorManager@@QEAAPEAXI@Z
 */

CMonitorManager **__fastcall std::_Temporary_owner<CMonitorManager::CStreamConnectionImpl>::~_Temporary_owner<CMonitorManager::CStreamConnectionImpl>(
        CMonitorManager ***a1)
{
  CMonitorManager **v1; // rcx
  CMonitorManager **result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CMonitorManager::CStreamConnectionImpl::`scalar deleting destructor'(v1);
  }
  return result;
}
