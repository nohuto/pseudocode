/*
 * XREFs of ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??1CAudioDGProcess@@QEAA@XZ
 *     ??1CAudioHealthMonitor@@QEAA@XZ
 *     ??1CCrossProcessBaseMemory@@IEAA@XZ
 *     ??1CSebNotifier@@QEAA@XZ
 *     ?CheckBtAudioStreamContextSupported@CBtAudioResourceManager@@AEBAJXZ
 *     ?FilterInstantiate2@@YAJPEBGKPEAPEAX@Z
 *     ?LooksLikeWeAreHung@CAudioHealthMonitor@@UEAAXKPEBG@Z
 *     ?SendBtAudioStreamContext@CBtAudioResourceManager@@EEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4BTAudio_StreamContext@@@Z
 *     ?SerializeForRPC@CCrossProcessBaseMemory@@UEAAJPEAUSTANDARD_CROSSPROCESS_MEMORY@@@Z
 *     __lambda_258225dc8149c13e7939fe27cb58df84_::operator()_::_1_::dtor$0
 *     _CAudioHealthMonitor::LooksLikeWeAreHung_::_1_::dtor$1
 *     _lambda_258225dc8149c13e7939fe27cb58df84_::operator()
 * Callees:
 *     <none>
 */

int __fastcall wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    return CloseHandle(v1);
  }
  return result;
}
