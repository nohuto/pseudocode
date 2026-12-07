/*
 * XREFs of ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??1?$CCrossProcessFileObjectBasedCPClientMemory@UControlData_V2@@@@UEAA@XZ
 *     ??1CAudioDGProcess@@QEAA@XZ
 *     ??1CAudioHealthMonitor@@QEAA@XZ
 *     ??1CSebNotifier@@QEAA@XZ
 *     ??1CSectionBasedCrossProcessMemory@@QEAA@XZ
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCCrossProcessFileObjectBasedCrossProcessMemory@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ?LooksLikeWeAreHung@CAudioHealthMonitor@@UEAAXKPEBG@Z
 *     ?SerializeForRPC@CCrossProcessFileObjectBasedCrossProcessMemory@@UEAAJPEAUCROSSPROCESSFILEOBJECT_CROSSPROCESS_MEMORY@@@Z
 *     ?SerializeForRPC@CSectionBasedCrossProcessMemory@@UEAAJPEAUSTANDARD_CROSSPROCESS_MEMORY@@@Z
 *     __lambda_79d83f236f2335f5412cfcc9ebf65d68_::operator()_::_1_::dtor$0
 *     _CAudioHealthMonitor::CAudioHealthMonitor_::_1_::dtor$1
 *     _CAudioHealthMonitor::LooksLikeWeAreHung_::_1_::dtor$1
 *     _lambda_79d83f236f2335f5412cfcc9ebf65d68_::operator()
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(
        void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
  {
    if ( v1 != (void *)-1LL )
    {
      return CloseHandle(v1);
    }
  }
  return result;
}
